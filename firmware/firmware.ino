// Board-Settings:
//   Board:        "Generic RP2040"
//   Flash Size:   "2MB (no FS)"
//   Boot Stage 2: "Generic SPI /4"

#include <Arduino.h>
#include <math.h>
#include "hardware/structs/sio.h"
#include "pico/platform.h"
#include "song.h"

// ------------------------------------------------------------ Settings
const bool LED_ACTIVE_HIGH = true; // GPIO high = LED on
const uint32_t FRAME_MS = 20; // 50 frames per second
const float BRIGHTNESS = 1.0f; // global brightness 0.0 ... 1.0
const uint32_t BAM_BASIS = 128; // smallest PWM-step in CPU-ticks

const uint8_t PIN_BUTTON = 14;
const uint8_t PIN_BUZZER = 15;

const uint8_t RING[] = {
    25, 24, 23, 22, 21, 20, 19, 18, 17, 16,
    13, 12, 11, 10, 9, 8, 3, 2, 1, 0
};
const int N = sizeof(RING) / sizeof(RING[0]);

// starry sky
const float STAR_BASE_BRIGHTNESS = 128.0f; // base-brightness (about 50 %)
const int STAR_CHANCE = 120; // 1/x chance per LED and frame to create a star
const float STAR_FADEOUT = 0.88f; // time to fadeout to 50 %

// ------------------------------------------------------------ Music
Song *musicSong = nullptr;
int musicNoteIdx = 0;
int musicWholeNote = 0;
uint32_t musicNoteEnd = 0;
bool music_active = false;

void musicNextNote() {
    if (musicNoteIdx >= musicSong->num_notes) {
        music_active = false;
        noTone(PIN_BUZZER);
        return;
    }

    int pitch = musicSong->melody[musicNoteIdx];
    int divider = musicSong->melody[musicNoteIdx + 1];
    int duration;

    if (divider > 0) {
        duration = musicWholeNote / divider;
    } else {
        // negative dividers = dotted note
        duration = (musicWholeNote / abs(divider));
        duration = duration * 3 / 2;
    }

    tone(PIN_BUZZER, pitch, (uint32_t)(duration * 0.9f));
    musicNoteEnd = millis() + duration;
    musicNoteIdx += 2;
}

void startMusic() {
    musicSong = getRandomSong();
    musicWholeNote = (60000 * 4) / musicSong->tempo;
    musicNoteIdx = 0;
    music_active = true;
    musicNextNote();
}

// should be called as much as possible
void updateMusic() {
    if (music_active && (int32_t) (millis() - musicNoteEnd) >= 0) {
        musicNextNote();
    }
}


// ------------------------------------------------------------ common Data
volatile uint32_t masks[8]; // one Bitpattern pro PWM-Bit
volatile bool ready = false;
uint32_t ledMask = 0;
uint8_t gamma8[256];
float buf[N]; // Brightness 0..255 in Ring-Order

volatile bool patternRequest = false; // change LED pattern
volatile bool musicRequest = false; // start music


// ------------------------------------------------------------ LED
void showPattern() {
    uint32_t temp[8] = {0};
    for (int i = 0; i < N; i++) {
        int x = (int) (buf[i] * BRIGHTNESS);
        if (x < 0) x = 0;
        if (x > 255) x = 255;
        uint8_t v = gamma8[x];
        uint32_t bit = 1u << RING[i];
        for (int b = 0; v; b++, v >>= 1) {
            if (v & 1) temp[b] |= bit;
        }
    }
    for (int b = 0; b < 8; b++) {
        masks[b] = LED_ACTIVE_HIGH ? temp[b] : (ledMask ^ temp[b]);
    }
}


// ------------------------------------------------------------ LED pattern
void breath(float t) {
    float v = 255.0f * (0.5f - 0.5f * cosf(2 * PI * t / 3.0f));
    for (int i = 0; i < N; i++) buf[i] = v;
}

void comet(float t) {
    // starts at USB-Port and runs clockwise
    float head = fmodf(t * 8.0f, N); // 8 LEDs per second
    const float tail = 7.0f;
    for (int i = 0; i < N; i++) {
        float d = fmodf(head - (i + 0.5f) + N, N);
        float s = 1.0f - d / tail;
        buf[i] = (d < tail) ? 255.0f * s * s : 0;
    }
}

void wave(float t) {
    for (int i = 0; i < N; i++) {
        float s = 0.5f + 0.5f * sinf(2 * PI * (2.0f * i / N - t * 0.6f));
        buf[i] = 255.0f * s * s;
    }
}

// Distance on the ring (0 .. N/2)
float ringDistance(float a, float b) {
    float d = fabsf(fmodf(a - b + 10 * N, N));
    return d > N / 2.0f ? N - d : d;
}

void doubleComet(float t) {
    // two comets starts at USB-Port and run in opposide directions,
    // cross each other and meet again at the USB-Port
    float pos = fmodf(t * 6.0f, N);
    for (int i = 0; i < N; i++) {
        float p = i + 0.5f;
        float d = min(ringDistance(p, pos), ringDistance(p, N - pos));
        float s = std::max(0.0f, 1.0f - d / 2.5f);
        buf[i] = 255.0f * s * s;
    }
}

void heartbeat(float t) {
    float ph = fmodf(t, 1.2f);
    float a = (ph - 0.10f) / 0.05f;
    float b = (ph - 0.35f) / 0.06f;
    float v = std::max(expf(-a * a), 0.6f * expf(-b * b));
    for (int i = 0; i < N; i++) buf[i] = 255.0f * v;
}

void fill(float t) {
    // fills from USB-port on both sides,
    // then empties from top to USB-port
    float f = fmodf(t, 4.0f) / 4.0f;
    float stand = (f < 0.5f ? f : f - 0.5f) * N; // 0 .. N/2
    for (int i = 0; i < N; i++) {
        float height = ringDistance(i + 0.5f, 0) - 0.5f; // 0 = USB-port
        float v = constrain(stand - height, 0.0f, 1.0f);
        buf[i] = 255.0f * (f < 0.5f ? v : 1.0f - v);
    }
}

float stars[N];

void starrySky(float t) {
    // all LEDs glow at about 50 % brightness, some flash for a short time
    if (t < 0.03f) {
        for (int i = 0; i < N; i++) stars[i] = STAR_BASE_BRIGHTNESS;
    }
    for (int i = 0; i < N; i++) {
        stars[i] = STAR_BASE_BRIGHTNESS + (stars[i] - STAR_BASE_BRIGHTNESS) * STAR_FADEOUT;
        if (random(STAR_CHANCE) == 0) stars[i] = 255;
        buf[i] = stars[i];
    }
}

float sparks[N];

void sparkle(float t) {
    (void) t;
    for (int i = 0; i < N; i++) {
        sparks[i] *= 0.90f;
        if (random(32) == 0) sparks[i] = 255; // about 1/32 chance per frame
        buf[i] = sparks[i];
    }
}

typedef void (*Muster)(float);

Muster PATTERN[] = {
    breath, comet, wave, doubleComet, heartbeat, fill,
    sparkle, starrySky
};
const int AMOUNT_PATTERN = sizeof(PATTERN) / sizeof(PATTERN[0]);

// ------------------------------------------------------------ Core 0
int musterIdx = 0;
uint32_t patternStart = 0;
uint32_t lastFrame = 0;
uint32_t lastButtonPress = 0;
int lastButtonState = HIGH;

void setup() {
    pinMode(PIN_BUZZER, OUTPUT);
    digitalWrite(PIN_BUZZER, LOW);
    randomSeed(micros());
}

void loop() {
    updateMusic();

    if (musicRequest) {
        musicRequest = false;
        startMusic();
    }
}

// ------------------------------------------------------------ Core 1: PWM

const uint32_t DEBOUNCE_MS = 30;
const uint32_t LONG_PRESS_MS = 500;

int buttonRaw = HIGH;
int buttonState = HIGH;
uint32_t buttonLastFlank = 0;
uint32_t ButtonPressStart = 0;
bool longPressTriggered = false;

void setup1() {
    for (int i = 0; i < N; i++) {
        pinMode(RING[i], OUTPUT);
        digitalWrite(RING[i], LED_ACTIVE_HIGH ? LOW : HIGH);
        ledMask |= 1u << RING[i];
    }
    pinMode(PIN_BUTTON, INPUT_PULLUP);

    for (int i = 0; i < 256; i++) {
        gamma8[i] = (uint8_t)(powf(i / 255.0f, 2.2f) * 255.0f + 0.5f);
    }

    patternStart = millis();
}

void loop1() {
    uint32_t now = millis();

    // ---- debounce button ----
    int raw = digitalRead(PIN_BUTTON);
    if (raw != buttonRaw) {
        buttonLastFlank = now;
        buttonRaw = raw;
    }
    if ((now - buttonLastFlank) > DEBOUNCE_MS && raw != buttonState) {
        buttonState = raw;
        if (buttonState == LOW) {
            ButtonPressStart = now;
            longPressTriggered = false;
        } else {
            if (!longPressTriggered) {
                musterIdx = (musterIdx + 1) % AMOUNT_PATTERN;
                patternStart = now;
            }
        }
    }

    if (buttonState == LOW && !longPressTriggered &&
        (now - ButtonPressStart) >= LONG_PRESS_MS) {
        longPressTriggered = true;
        musicRequest = true;
    }

    // ---- calculate and show pattern ----
    if (now - lastFrame >= FRAME_MS) {
        lastFrame = now;

        bool next = false;

        if (next) {
            musterIdx = (musterIdx + 1) % AMOUNT_PATTERN;
            patternStart = now;
        }

        PATTERN[musterIdx]((now - patternStart) / 1000.0f);
        showPattern();
    }

    // ---- BAM output ----
    for (int b = 0; b < 8; b++) {
        uint32_t v = masks[b];
        sio_hw->gpio_set = v;
        sio_hw->gpio_clr = ledMask ^ v;
        busy_wait_at_least_cycles(BAM_BASIS << b);
    }
}
