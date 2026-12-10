#include "song.h"
#include <Arduino.h>
#include "notes.h"


// { tempo, {notes}, num_notes }
Song songs[] = {
  // we wish you a merry christams
  { 140,
    { NOTE_C5, 4, //1
      NOTE_F5, 4, NOTE_F5, 8, NOTE_G5, 8, NOTE_F5, 8, NOTE_E5, 8,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_D5, 4,
      NOTE_G5, 4, NOTE_G5, 8, NOTE_A5, 8, NOTE_G5, 8, NOTE_F5, 8,
      NOTE_E5, 4, NOTE_C5, 4, NOTE_C5, 4,
      NOTE_A5, 4, NOTE_A5, 8, NOTE_AS5, 8, NOTE_A5, 8, NOTE_G5, 8,
      NOTE_F5, 4, NOTE_D5, 4, NOTE_C5, 8, NOTE_C5, 8,
      NOTE_D5, 4, NOTE_G5, 4, NOTE_E5, 4,

      NOTE_F5, 2, NOTE_C5, 4, //8
      NOTE_F5, 4, NOTE_F5, 8, NOTE_G5, 8, NOTE_F5, 8, NOTE_E5, 8,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_D5, 4,
      NOTE_G5, 4, NOTE_G5, 8, NOTE_A5, 8, NOTE_G5, 8, NOTE_F5, 8,
      NOTE_E5, 4, NOTE_C5, 4, NOTE_C5, 4,
      NOTE_A5, 4, NOTE_A5, 8, NOTE_AS5, 8, NOTE_A5, 8, NOTE_G5, 8,
      NOTE_F5, 4, NOTE_D5, 4, NOTE_C5, 8, NOTE_C5, 8,
      NOTE_D5, 4, NOTE_G5, 4, NOTE_E5, 4,
      NOTE_F5, 2, NOTE_C5, 4,

      NOTE_F5, 4, NOTE_F5, 4, NOTE_F5, 4, //17
      NOTE_E5, 2, NOTE_E5, 4,
      NOTE_F5, 4, NOTE_E5, 4, NOTE_D5, 4,
      NOTE_C5, 2, NOTE_A5, 4,
      NOTE_AS5, 4, NOTE_A5, 4, NOTE_G5, 4,
      NOTE_C6, 4, NOTE_C5, 4, NOTE_C5, 8, NOTE_C5, 8,
      NOTE_D5, 4, NOTE_G5, 4, NOTE_E5, 4,
      NOTE_F5, 2, NOTE_C5, 4,
      NOTE_F5, 4, NOTE_F5, 8, NOTE_G5, 8, NOTE_F5, 8, NOTE_E5, 8,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_D5, 4,

      NOTE_G5, 4, NOTE_G5, 8, NOTE_A5, 8, NOTE_G5, 8, NOTE_F5, 8, //27
      NOTE_E5, 4, NOTE_C5, 4, NOTE_C5, 4,
      NOTE_A5, 4, NOTE_A5, 8, NOTE_AS5, 8, NOTE_A5, 8, NOTE_G5, 8,
      NOTE_F5, 4, NOTE_D5, 4, NOTE_C5, 8, NOTE_C5, 8,
      NOTE_D5, 4, NOTE_G5, 4, NOTE_E5, 4,
      NOTE_F5, 2, NOTE_C5, 4,
      NOTE_F5, 4, NOTE_F5, 4, NOTE_F5, 4,
      NOTE_E5, 2, NOTE_E5, 4,
      NOTE_F5, 4, NOTE_E5, 4, NOTE_D5, 4,

      NOTE_C5, 2, NOTE_A5, 4, //36
      NOTE_AS5, 4, NOTE_A5, 4, NOTE_G5, 4,
      NOTE_C6, 4, NOTE_C5, 4, NOTE_C5, 8, NOTE_C5, 8,
      NOTE_D5, 4, NOTE_G5, 4, NOTE_E5, 4,
      NOTE_F5, 2, NOTE_C5, 4,
      NOTE_F5, 4, NOTE_F5, 8, NOTE_G5, 8, NOTE_F5, 8, NOTE_E5, 8,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_D5, 4,
      NOTE_G5, 4, NOTE_G5, 8, NOTE_A5, 8, NOTE_G5, 8, NOTE_F5, 8,
      NOTE_E5, 4, NOTE_C5, 4, NOTE_C5, 4,

      NOTE_A5, 4, NOTE_A5, 8, NOTE_AS5, 8, NOTE_A5, 8, NOTE_G5, 8, //45
      NOTE_F5, 4, NOTE_D5, 4, NOTE_C5, 8, NOTE_C5, 8,
      NOTE_D5, 4, NOTE_G5, 4, NOTE_E5, 4,
      NOTE_F5, 2, NOTE_C5, 4,
      NOTE_F5, 4, NOTE_F5, 8, NOTE_G5, 8, NOTE_F5, 8, NOTE_E5, 8,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_D5, 4,
      NOTE_G5, 4, NOTE_G5, 8, NOTE_A5, 8, NOTE_G5, 8, NOTE_F5, 8,
      NOTE_E5, 4, NOTE_C5, 4, NOTE_C5, 4,

      NOTE_A5, 4, NOTE_A5, 8, NOTE_AS5, 8, NOTE_A5, 8, NOTE_G5, 8, //53
      NOTE_F5, 4, NOTE_D5, 4, NOTE_C5, 8, NOTE_C5, 8,
      NOTE_D5, 4, NOTE_G5, 4, NOTE_E5, 4,
      NOTE_F5, 2, REST, 4
    },
    390
  },
  //Last Christmas - long https://musescore.com/user/30479878/scores/5337223
  {
        120,
        {
            // REFRAIN 1
            // VIOLIN
            NOTE_G5, -4, NOTE_G5, 4, NOTE_F5, 4, NOTE_C5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 8, NOTE_F5, -4, NOTE_D5, 8, NOTE_F5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 4, NOTE_F5, 4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_E5, 8, NOTE_D5, 2,
            NOTE_A5, -4, NOTE_G5, -4, NOTE_F5, 8, NOTE_D5, 8,
            NOTE_A5, 8, NOTE_BB5, 8, NOTE_A5, 8, NOTE_G5, -4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_F5, 8, NOTE_E5, 4, NOTE_F5, 4, NOTE_E5, 4,
            NOTE_C5, 2, REST, 4, REST, 8,

            //STROPHE 1
            // VIOLON
            REST, 8, NOTE_G5, 4, NOTE_G5, 8, NOTE_F5, 8, REST, 8, NOTE_F5, 8,
            NOTE_C6, -4, NOTE_G5, 4, NOTE_F5, -4,
            REST, 8, NOTE_F5, 8, NOTE_G5, 8, NOTE_G5, 8, NOTE_G5, 8, NOTE_F5, 8, NOTE_F5, 4,
            NOTE_A5, 8, NOTE_D6, 4, NOTE_A5, 4, NOTE_G5, 4, NOTE_F5, 8,
            NOTE_D5, 4, NOTE_A5, 8, NOTE_D5, 16, NOTE_F5, -8, NOTE_G5, 4, REST, 8,
            NOTE_A5, 8, NOTE_BB5, 8, NOTE_A5, 8, NOTE_D5, 16, NOTE_F5, -8, NOTE_G5, 4, REST, 8,
            NOTE_F5, 8, REST, 4, NOTE_D5, 8, NOTE_F5, 8, NOTE_E5, 16, NOTE_E5, -8, NOTE_D5, 8,
            NOTE_F5, 8, NOTE_E5, 8, NOTE_D5, 8, NOTE_F5, 4, NOTE_E5, 8, NOTE_D5, 8, NOTE_C5, 8,

            // CLARINET
            REST, 4, NOTE_G3, 8, NOTE_G3, 8, NOTE_G3, 8, NOTE_F3, 8, REST, 8, NOTE_F3, 8,
            NOTE_E3, 8, NOTE_F3, 8, NOTE_E3, 8, NOTE_F3, 8, NOTE_E3, 4, NOTE_F3, 4,
            NOTE_G3, 4, NOTE_G3, 8, NOTE_F3, 8, REST, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_E3, 8,
            NOTE_E3, 8, NOTE_F3, 8, NOTE_E3, 8, NOTE_F3, 8, NOTE_E3, 4, NOTE_F3, 4,
            NOTE_A3, 8, NOTE_G3, 8, NOTE_F3, 8, NOTE_G3, 4, NOTE_F3, 8, NOTE_F3, 8, NOTE_A3, 4,
            NOTE_G3, 8, NOTE_F3, 8, NOTE_G3, 8, REST, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_E3, 8,
            NOTE_F3, 4, NOTE_E3, 8, NOTE_F3, 4, NOTE_F3, 4, NOTE_E3, 8,
            NOTE_F3, 8, NOTE_E3, 8, NOTE_F3, 8, NOTE_G3, 4,

            // REFRAIN 2
            // VIOLIN
            NOTE_C5, 8, NOTE_F5, 8, NOTE_C5, 8,
            NOTE_G5, -4, NOTE_G5, 4, NOTE_F5, 4, NOTE_C5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 8, NOTE_F5, -4, NOTE_D5, 8, NOTE_F5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 4, NOTE_F5, 4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_E5, 8, NOTE_D5, 2, 
            NOTE_A5, -4, NOTE_G5, -4, NOTE_F5, 8, NOTE_D5, 8,
            NOTE_A5, 8, NOTE_BB5, 8, NOTE_A5, 8, NOTE_G5, -4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_F5, 8, NOTE_E5, 4, NOTE_F5, 4, NOTE_E5, 4,
            NOTE_C5, -2, REST, 8,

            // REFRAIN 3
            // VIOLIN
            NOTE_G5, -4, NOTE_G5, 4, NOTE_F5, 4, NOTE_C5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 8, NOTE_F5, -4, NOTE_D5, 8, NOTE_F5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 4, NOTE_F5, 4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_E5, 8, NOTE_D5, 2, 
            NOTE_A5, -4, NOTE_G5, -4, NOTE_F5, 8, NOTE_D5, 8,
            NOTE_A5, 8, NOTE_BB5, 8, NOTE_A5, 8, NOTE_G5, -4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_F5, 8, NOTE_E5, 4, NOTE_F5, 4, NOTE_E5, 4,
            NOTE_C5, -2, REST, 8,

            // STROPHE 2
            // VIOLIN
            REST, 8, NOTE_C5, 8, NOTE_G5, 8, NOTE_F5, 8, NOTE_F5, 4, REST, 8, NOTE_F5, 8,
            NOTE_G5, 4, NOTE_F5, 8, NOTE_C6, 4, NOTE_A5, 8, NOTE_G5, 8, NOTE_F5, 8,
            REST, 8, NOTE_D5, 8, NOTE_A5, 8, NOTE_D5, 16, NOTE_F5, -8, NOTE_G5, -4,
            NOTE_F5, 8, NOTE_F5, 8, NOTE_F5, 8, NOTE_D6, 4, NOTE_A5, 8, NOTE_G5, 8, NOTE_F5, 8,
            NOTE_D5, 8, NOTE_A5, 8, NOTE_A5, 8, NOTE_D5, 16, NOTE_F5, -8, NOTE_F5, 8, NOTE_D5, 4,
            NOTE_A5, 8, NOTE_A5, 8, NOTE_A5, 8, NOTE_D5, 16, NOTE_F5, -8, NOTE_F5, 8, NOTE_G5, 4,
            NOTE_F5, 4, REST, -8, NOTE_F5, 16, NOTE_F5, 8, NOTE_E5, 16, NOTE_E5, -8, NOTE_D5, 8,
            NOTE_F5, 8, NOTE_E5, 8, NOTE_D5, 8, NOTE_F5, 4, NOTE_E5, 8, NOTE_D5, 8, NOTE_C5, 8,

            // CLARINET
            NOTE_G3, 4, NOTE_G3, 8, NOTE_G3, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_F3, 8,
            NOTE_E3, 8, NOTE_E3, 8, NOTE_E3, 8, NOTE_F3, -4, REST, 8, NOTE_D3, 8,
            NOTE_G3, 4, NOTE_G3, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_F3, 8,
            NOTE_E3, 8, NOTE_E3, 8, NOTE_E3, 8, NOTE_F3, 8, NOTE_D3, 4, REST, 8, NOTE_A3, 4,
            NOTE_A3, 8, NOTE_A3, 8, NOTE_G3, 4, NOTE_D3, 8, REST, 8, NOTE_A3, 4,
            NOTE_BB3, 8, NOTE_A3, 8, NOTE_G4, -4, REST, 8, NOTE_F3, 8,
            NOTE_E3, 8, NOTE_F3, 8, NOTE_F3, 8, NOTE_E3, 4, NOTE_F3, 4, NOTE_E3, 4,
            NOTE_C2, -4,

            //REFRAIN 4
            // VIOLINE
            REST, 8, NOTE_C5, 8, NOTE_D5, 8, NOTE_F5, 8,
            NOTE_G5, -4, NOTE_G5, 4, NOTE_F5, 4, NOTE_C5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 8, NOTE_F5, -4, NOTE_D5, 8, NOTE_F5, 8,
            NOTE_G5, 8, NOTE_G5, 8, NOTE_A5, 4, NOTE_F5, 4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_E5, 8, NOTE_D5, 2, 
            NOTE_A5, -4, NOTE_G5, -4, NOTE_F5, 8, NOTE_D5, 8,
            NOTE_A5, 8, NOTE_BB5, 8, NOTE_A5, 8, NOTE_G5, -4, REST, 8, NOTE_F5, 8,
            NOTE_E5, 8, NOTE_F5, 8, NOTE_F5, 8, NOTE_E5, 4, NOTE_F5, 4, NOTE_E5, 8,
            NOTE_E5, 8, NOTE_C5, -4, REST, 8, NOTE_C5, 8, NOTE_D5, 8, NOTE_F5, 8,
            NOTE_G5, -4, NOTE_G5, 4, NOTE_F5, -2
        },
        726
    },
  // Jingle Bells
  { 140,
    { NOTE_D4, 4, NOTE_B4, 4, NOTE_A4, 4, NOTE_G4, 4,
      NOTE_D4, -2, NOTE_D4, 8, NOTE_D4, 8,
      NOTE_D4, 4, NOTE_B4, 4, NOTE_A4, 4, NOTE_G4, 4,
      NOTE_E4, -2, REST, 4,
      NOTE_E4, 4, NOTE_C5, 4, NOTE_B4, 4, NOTE_A4, 4,
      NOTE_FS4, -2, REST, 4,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_C5, 4, NOTE_A4, 4,
      NOTE_B4, -2, REST, 4,
      NOTE_D4, 4, NOTE_B4, 4, NOTE_A4, 4, NOTE_G4, 4,
      NOTE_D4, -2, REST, 4,
      NOTE_D4, 4, NOTE_B4, 4, NOTE_A4, 4, NOTE_G4, 4,
      NOTE_E4, -2, NOTE_E4, 4,
      NOTE_E4, 4, NOTE_C5, 4, NOTE_B4, 4, NOTE_A4, 4,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_D5, 4, NOTE_D5, 4,
      NOTE_E5, 4, NOTE_D5, 4, NOTE_C5, 4, NOTE_A4, 4,
      NOTE_G4, 2, NOTE_D5, 2,

      // Refrain
      NOTE_B4, 4, NOTE_B4, 4, NOTE_B4, 2,
      NOTE_B4, 4, NOTE_B4, 4, NOTE_B4, 2,
      NOTE_B4, 4, NOTE_D5, 4, NOTE_G4, -4, NOTE_A4, 8,
      NOTE_B4, -2, REST, 4,
      NOTE_C5, 4, NOTE_C5, 4, NOTE_C5, -4, NOTE_C5, 8,
      NOTE_C5, 4, NOTE_B4, 4, NOTE_B4, 4, NOTE_B4, 8, NOTE_B4, 8,
      NOTE_B4, 4, NOTE_A4, 4, NOTE_A4, 4, NOTE_B4, 4,
      NOTE_A4, 2, NOTE_D5, 2,

      // Refrain
      NOTE_B4, 4, NOTE_B4, 4, NOTE_B4, 2,
      NOTE_B4, 4, NOTE_B4, 4, NOTE_B4, 2,
      NOTE_B4, 4, NOTE_D5, 4, NOTE_G4, -4, NOTE_A4, 8,
      NOTE_B4, -2, REST, 4,
      NOTE_C5, 4, NOTE_C5, 4, NOTE_C5, -4, NOTE_C5, 8,
      NOTE_C5, 4, NOTE_B4, 4, NOTE_B4, 4, NOTE_B4, 8, NOTE_B4, 8,
      NOTE_D5, 4, NOTE_D5, 4, NOTE_C5, 4, NOTE_A4, 4,
      NOTE_G4, 1
    },
    208
  },
  // O Tannenbaum
  { 120,
    { NOTE_C4, 4,
      NOTE_F4, -8, NOTE_F4, 16, NOTE_F4, 4, NOTE_G4, 4, //1
      NOTE_A4, -8, NOTE_A4, 16, NOTE_A4, 4, NOTE_A4, 4,
      NOTE_G4, 8, NOTE_A4, 8, NOTE_BB4, 4, NOTE_E4, 4,
      NOTE_G4, 4, NOTE_F4, 4, REST, 8, NOTE_C5, 8, //4
      NOTE_C5, 8, NOTE_A4, 8, NOTE_D5, -4, NOTE_C5, 8,
      NOTE_C5, 8, NOTE_BB4, 8, NOTE_BB4, -4, NOTE_BB4, 8,
      NOTE_BB4, 8, NOTE_G4, 8, NOTE_C5, -4, NOTE_BB4, 8,
      NOTE_BB4, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_C4, 8, //8
      NOTE_F4, -8, NOTE_F4, 16, NOTE_F4, 4, NOTE_G4, 4,
      NOTE_A4, -8, NOTE_A4, 16, NOTE_A4, 4, NOTE_A4, 4,
      NOTE_G4, 8, NOTE_A4, 8, NOTE_BB4, 4, NOTE_E4, 4,
      NOTE_G4, 4, NOTE_F4, 4, REST, 8, NOTE_C4, 8, //12
      // repeat 1-11
      NOTE_F4, -8, NOTE_F4, 16, NOTE_F4, 4, NOTE_G4, 4, //1
      NOTE_A4, -8, NOTE_A4, 16, NOTE_A4, 4, NOTE_A4, 4,
      NOTE_G4, 8, NOTE_A4, 8, NOTE_BB4, 4, NOTE_E4, 4,
      NOTE_G4, 4, NOTE_F4, 4, REST, 8, NOTE_C5, 8, //4
      NOTE_C5, 8, NOTE_A4, 8, NOTE_D5, -4, NOTE_C5, 8,
      NOTE_C5, 8, NOTE_BB4, 8, NOTE_BB4, -4, NOTE_BB4, 8,
      NOTE_BB4, 8, NOTE_G4, 8, NOTE_C5, -4, NOTE_BB4, 8,
      NOTE_BB4, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_C4, 8, //8
      NOTE_F4, -8, NOTE_F4, 16, NOTE_F4, 4, NOTE_G4, 4,
      NOTE_A4, -8, NOTE_A4, 16, NOTE_A4, 4, NOTE_A4, 4,
      NOTE_G4, 8, NOTE_A4, 8, NOTE_BB4, 4, NOTE_E4, 4,
      NOTE_G4, 4, NOTE_F4, 2
    },
    196
  },
  // Es schneit
  { 120,
    {
      NOTE_A4, 8,
      NOTE_A4, 4, REST, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_A4, 8,
      NOTE_B4, -8, NOTE_A4, 16, NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_G4, 4, REST, 8, NOTE_G4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_FS4, 4, REST, 8, NOTE_A4, 8, //5
      NOTE_A4, 4, REST, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_A4, 8,
      NOTE_B4, -8, NOTE_A4, 16, NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_G4, 4, REST, 8, NOTE_G4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8, //8
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_D4, 4, REST, 8, NOTE_FS5, 8,
      NOTE_A5, -8, NOTE_G5, 16, NOTE_FS5, 8, NOTE_E5, 8, NOTE_D5, 5, REST, 8, NOTE_D4, 8,
      NOTE_CS4, 8, NOTE_D4, 8, NOTE_E4, 8, NOTE_CS4, 8, NOTE_D4, 8, NOTE_E4, 8, NOTE_FS4, 8, NOTE_FS4, 8,//11
      NOTE_E4, 8, NOTE_FS4, 8, NOTE_G4, 8, NOTE_E4, 8, NOTE_FS4, 8, NOTE_G4, 8, NOTE_A4, 4,
      NOTE_B4, -8, NOTE_B4, 16, NOTE_B4, 8, NOTE_B4, 8, NOTE_A4, 4, REST, 4,//13
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_D4, 4, REST, 8, NOTE_A4, 8,
      //repeat 1(2)-14
      NOTE_A4, 4, REST, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_A4, 8,
      NOTE_B4, -8, NOTE_A4, 16, NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_G4, 4, REST, 8, NOTE_G4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_FS4, 4, REST, 8, NOTE_A4, 8, //5
      NOTE_A4, 4, REST, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_A4, 8,
      NOTE_B4, -8, NOTE_A4, 16, NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_G4, 4, REST, 8, NOTE_G4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8, //8
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_D4, 4, REST, 8, NOTE_FS5, 8,
      NOTE_A5, -8, NOTE_G5, 16, NOTE_FS5, 8, NOTE_E5, 8, NOTE_D5, 5, REST, 8, NOTE_D4, 8,
      NOTE_CS4, 8, NOTE_D4, 8, NOTE_E4, 8, NOTE_CS4, 8, NOTE_D4, 8, NOTE_E4, 8, NOTE_FS4, 8, NOTE_FS4, 8,//11
      NOTE_E4, 8, NOTE_FS4, 8, NOTE_G4, 8, NOTE_E4, 8, NOTE_FS4, 8, NOTE_G4, 8, NOTE_A4, 4,
      NOTE_B4, -8, NOTE_B4, 16, NOTE_B4, 8, NOTE_B4, 8, NOTE_A4, 4, REST, 4,//13
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_D4, 4, REST, 8, NOTE_A4, 8,
      NOTE_A4, 4, REST, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_A4, 8,
      NOTE_B4, -8, NOTE_A4, 16, NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8, //16
      NOTE_G4, 4, REST, 8, NOTE_G4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_FS4, 4, REST, 8, NOTE_A4, 8,
      NOTE_A4, 4, REST, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_A4, 8, //19
      NOTE_B4, -8, NOTE_A4, 16, NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_G4, 4, REST, 8, NOTE_G4, 8, NOTE_G4, 4, REST, 8, NOTE_G4, 8,
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_D4, 4, REST, 8, NOTE_FS5, 8, //22
      NOTE_A5, -8, NOTE_G5, 16, NOTE_FS5, 8, NOTE_E5, 8, NOTE_D5, 5, REST, 8, NOTE_D4, 8,
      NOTE_CS4, 4, REST, 2, REST, 8, NOTE_A3, 8,
      NOTE_D4, 4, REST, 2, REST, 8, NOTE_A3, 8,
      NOTE_E4, 4, REST, 2, REST, 8, NOTE_A3, 8, //26
      NOTE_FS4, 4, REST, 2, REST, 8, NOTE_FS4, 8,
      NOTE_B4, 2, REST, 8, NOTE_FS4, 8, NOTE_B4, 8, NOTE_FS4, 8,
      NOTE_G4, 4, REST, 2, REST, 8, NOTE_E4, 8,
      NOTE_A4, 8, NOTE_A4, 8, NOTE_A4, 8, NOTE_A4, 8, NOTE_G4, 8, NOTE_G4, 8, NOTE_G4, 8, NOTE_G4, 8, //30
      NOTE_FS4, 8, NOTE_FS4, 8, NOTE_A4, -8, NOTE_FS4, 16, NOTE_E4, 14, REST, 8, NOTE_A4, 8,
      NOTE_A4, -8, NOTE_G4, 16, NOTE_FS4, 8, NOTE_E4, 8, NOTE_D4, 4, REST, 8, NOTE_A4, 8,//32
      NOTE_A4, 4, REST, 8, NOTE_A4, 8, NOTE_A4, 4, REST, 8, NOTE_A4, 8,
      NOTE_D4, 4
    },
    576
  },
  // Fröhliche Weihnacht überall
  { 120,
    { NOTE_G4, 8, NOTE_F4, 8, NOTE_E4, 8, NOTE_F4, 8, NOTE_G4, 4, NOTE_E4, 4, //1
      NOTE_C4, 4, NOTE_D4, 4, NOTE_E4, 2,
      NOTE_E4, 8, NOTE_D4, 8, NOTE_C4, 8, NOTE_D4, 8, NOTE_E4, 4, NOTE_C4, 4,
      NOTE_G3, 4, NOTE_B3, 4, NOTE_C4, 2,
      NOTE_D4, 4, NOTE_G4, 4, NOTE_G4, 2, //5
      NOTE_E4, 4, NOTE_G4, 4, NOTE_G4, 2,
      NOTE_D4, 4, NOTE_A4, 4, NOTE_G4, 4, NOTE_E4, 4,
      NOTE_G4, 4, NOTE_F4, 8, NOTE_E4, 8, NOTE_D4, 2,
      NOTE_G4, 8, NOTE_F4, 8, NOTE_E4, 8, NOTE_F4, 8, NOTE_G4, 4, NOTE_E4, 4, //9
      NOTE_C4, 4, NOTE_D4, 4, NOTE_E4, 2,
      NOTE_E4, 8, NOTE_D4, 8, NOTE_C4, 8, NOTE_D4, 8, NOTE_E4, 4, NOTE_C4, 4,
      NOTE_G3, 4, NOTE_B3, 4, NOTE_C4, 2,
      NOTE_D4, -4, NOTE_E4, 8, NOTE_F4, 4, NOTE_D4, 4,//13
      NOTE_E4, 4, NOTE_F4, 4, NOTE_G4, 2,
      NOTE_A4, 4, NOTE_G4, 4, NOTE_F4, 4, NOTE_E4, 4,
      NOTE_F4, -2, REST, 4,
      NOTE_D4, -4, NOTE_E4, 8, NOTE_F4, 4, NOTE_D4, 4,//17
      NOTE_E4, 4, NOTE_F4, 4, NOTE_G4, 2,
      NOTE_G3, 4, NOTE_E4, 4, NOTE_E4, 4, NOTE_D4, 4,
      NOTE_C4, -2, REST, 4,
      //repeat 1-12
      NOTE_G4, 8, NOTE_F4, 8, NOTE_E4, 8, NOTE_F4, 8, NOTE_G4, 4, NOTE_E4, 4, //1
      NOTE_C4, 4, NOTE_D4, 4, NOTE_E4, 2,
      NOTE_E4, 8, NOTE_D4, 8, NOTE_C4, 8, NOTE_D4, 8, NOTE_E4, 4, NOTE_C4, 4,
      NOTE_G3, 4, NOTE_B3, 4, NOTE_C4, 2,
      NOTE_D4, 4, NOTE_G4, 4, NOTE_G4, 2, //5
      NOTE_E4, 4, NOTE_G4, 4, NOTE_G4, 2,
      NOTE_D4, 4, NOTE_A4, 4, NOTE_G4, 4, NOTE_E4, 4,
      NOTE_G4, 4, NOTE_F4, 8, NOTE_E4, 8, NOTE_D4, 2,
      NOTE_G4, 8, NOTE_F4, 8, NOTE_E4, 8, NOTE_F4, 8, NOTE_G4, 4, NOTE_E4, 4, //9
      NOTE_C4, 4, NOTE_D4, 4, NOTE_E4, 2,
      NOTE_E4, 8, NOTE_D4, 8, NOTE_C4, 8, NOTE_D4, 8, NOTE_E4, 4, NOTE_C4, 4,
      NOTE_G3, 4, NOTE_B3, 4, NOTE_C4, 2
    },
    252
  },
  // Jingle Bells Rock
  { 120,
    { NOTE_C5, -8, NOTE_C5, 16, NOTE_C5, 4,
      NOTE_B4, -8, NOTE_B4, 16, NOTE_B4, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_E4, 4, REST, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_E4, 4, NOTE_G4, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_F4, 4, REST, 4,
      NOTE_D4, 8, NOTE_E4, 4, NOTE_F4, 8,
      NOTE_G4, 8, NOTE_A4, -4,
      NOTE_D4, -8, NOTE_E4, 16, NOTE_F4, 4,//11
      NOTE_G4, 4, REST, 4,
      REST, 4, NOTE_A4, -8, NOTE_G4, 16,
      NOTE_A4, -8, NOTE_G4, 16, NOTE_A4, -8, NOTE_G4, 16,
      NOTE_A4, 4, NOTE_E4, 4,
      NOTE_E4, 4, REST, 4,
      //repeat 1-13
      NOTE_C5, -8, NOTE_C5, 16, NOTE_C5, 4,
      NOTE_B4, -8, NOTE_B4, 16, NOTE_B4, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_E4, 4, REST, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_E4, 4, NOTE_G4, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_F4, 4, REST, 4,
      NOTE_D4, 8, NOTE_E4, 4, NOTE_F4, 8,
      NOTE_G4, 8, NOTE_A4, -4,
      NOTE_D4, -8, NOTE_E4, 16, NOTE_F4, 4,//11
      NOTE_G4, 4, REST, 4,
      REST, 4, NOTE_A4, -8, NOTE_G4, 16,
      NOTE_A4, 4, NOTE_G4, 4,
      NOTE_C5, 2,
      REST, 4, NOTE_C5, -8, NOTE_C5, 16,
      NOTE_D5, 2,
      NOTE_C5, 4, NOTE_C5, -8, NOTE_C5, 16, //21
      NOTE_D5, 2,
      NOTE_C5, 4, NOTE_C5, -8, NOTE_C5, 16,
      NOTE_C5, 4, NOTE_B4, 4,
      NOTE_A4, 4, NOTE_G4, 4,
      NOTE_E4, 2,
      REST, 4, NOTE_C5, -8, NOTE_C5, 16,
      NOTE_D5, 2,
      NOTE_C5, 4, NOTE_C5, -8, NOTE_C5, 16,
      NOTE_D5, 2,
      NOTE_C5, 2, //31
      REST, -8, NOTE_G4, 16, NOTE_G4, -8, NOTE_G4, 16,
      NOTE_A4, -8, NOTE_A4, 16, NOTE_A4, 4,
      NOTE_B4, 2,
      NOTE_C5, -8, NOTE_C5, 16, NOTE_C5, 4,
      NOTE_B4, -8, NOTE_B4, 16, NOTE_B4, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_E4, 4, REST, 4,
      NOTE_A4, -8, NOTE_B4, 16, NOTE_A4, 4,
      NOTE_E4, -4, NOTE_G4, 8,
      NOTE_A4, 2, //41
      REST, 2,
      NOTE_A4, 4, NOTE_C5, 4,
      NOTE_D5, 4, NOTE_C5, 4,
      NOTE_AB4, -4, NOTE_C5, 8,
      NOTE_D5, 4, REST, 4,
      REST, 4, NOTE_C5, -8, NOTE_A4, 16,
      NOTE_B4, -8, NOTE_A4, 16, NOTE_G4, 4,
      NOTE_C5, 2
    },
    290
  },
  // All I want for Christmas is you
  { 150,
    { 
      //ALT
      REST, 6, NOTE_F5, 12, NOTE_F5, 6, NOTE_F5, 12, NOTE_F5, 6, NOTE_F5, 12, NOTE_F5, 6, NOTE_F5, 12, //14
      //TENOR mit filler aus ALT
      NOTE_BB4, 4, NOTE_D5, 4, NOTE_F5, 4, NOTE_A5, 8, NOTE_BB5, 4,
      NOTE_A5, 4, NOTE_G5, 4, NOTE_F5, -4,
      NOTE_C6, 4, NOTE_BB5, 4, NOTE_BB5, 8, NOTE_A5, 4, NOTE_BB5, 4,
      NOTE_A5, 4, NOTE_G5, 4, NOTE_F5, 8, NOTE_C5, 4,
      NOTE_BB4, 4, NOTE_G5, 4, NOTE_BB5, 4, NOTE_C6, 8, NOTE_D6, 4,
      NOTE_C6, 4, NOTE_BB5, 8, NOTE_BB5, 8, NOTE_G5, 8, NOTE_BB5, 8, NOTE_DB5, 8, //20
      NOTE_EB5, 4, NOTE_GB5, 8, NOTE_BB5, -4, NOTE_C6, 8, NOTE_DB6, 4,
      NOTE_C6, 4, NOTE_GB5, 4, NOTE_F5, 8, REST, 4,
      //BARRITON mit Filler aus ALT
      NOTE_G5, 4, NOTE_F5, 8, NOTE_F5, 4, NOTE_E5, 4, NOTE_F5, 4,
      NOTE_E5, 4, NOTE_D5, 4, NOTE_C5, -4,
      NOTE_F4, 4, NOTE_A4, 8, NOTE_C5, 4, NOTE_E5, 4, NOTE_F5, 4,
      NOTE_E5, 4, NOTE_D5, 4, NOTE_C5, 8, NOTE_C5, 4,
      NOTE_BB4, 4, NOTE_A5, 8, NOTE_A5, 8, NOTE_A5, 4, NOTE_G5, 8, NOTE_A5, 4,
      NOTE_G5, 4, NOTE_F5, 4, NOTE_D5, 8, NOTE_BB4, 8, NOTE_DB5, 8,//28
      NOTE_BB4, 8, NOTE_DB5, 8, NOTE_F5, 4, NOTE_G5, 4, NOTE_AB5, 4,
      NOTE_G5, 4, NOTE_DB5, 4, NOTE_C5, 8, REST, 4,
      //SOPRAN
      NOTE_BB4, 4, NOTE_C5,4, NOTE_A4, 4, NOTE_BB4, 8, NOTE_G4, 4,
      NOTE_A4, 4, NOTE_GB4, -4, REST, 4,
      NOTE_BB4, 4, NOTE_C5,4, NOTE_A4, 4, NOTE_BB4, 8, NOTE_G4, 4,
      NOTE_A4, 4, NOTE_GB4, -4, REST, 4,
      NOTE_F4, 4, NOTE_G4, 4, NOTE_BB4, 8, NOTE_F5, 4, NOTE_EB5, -2, REST, 4, //35+36
      NOTE_D5, 4, NOTE_C5, 4, NOTE_BB4, 4, NOTE_G4, 4, 
      NOTE_GB4, 4, NOTE_C5, 2, NOTE_D5, 4,
      NOTE_C5, 8, NOTE_BB4, -1, //39-40
      NOTE_D5, 2, NOTE_F5, 8, NOTE_D5, 4,
      NOTE_D5, -4, NOTE_C5, -4, REST, 4,
      //TENOR mit Filler aus ALT
      NOTE_BB4, 4, NOTE_D5, 4, NOTE_F5, 4, NOTE_A5, 8, NOTE_BB5, 4,
      NOTE_A5, 4, NOTE_G5, 4, NOTE_F5, -4,
      NOTE_C6, 4, NOTE_BB5, 4, NOTE_BB5, 8, NOTE_A5, 4, NOTE_BB5, 4, //45
      NOTE_A5, 4, NOTE_G5,4, NOTE_F5, 8, NOTE_C5, 4, 
      NOTE_BB4, 4, NOTE_G5, 4, NOTE_BB5, 4, NOTE_C6, 8, NOTE_D6, 4,
      NOTE_C6, 4, NOTE_BB5, 8, NOTE_BB5, 8, NOTE_G5, 8, NOTE_BB4, 8, NOTE_DB5, 8,
      NOTE_EB5, 4, NOTE_GB5, 8, NOTE_BB5, -4,  NOTE_C6, 8, NOTE_DB6, 4,
      NOTE_C6, 4, NOTE_GB5, 4, NOTE_F5, 8, REST, 4,
      NOTE_C6, 4, NOTE_BB5, 8, NOTE_BB5, 4, NOTE_A5, 4, NOTE_BB5, 4,
      NOTE_A5, 4, NOTE_G5, 4, NOTE_F5, -4,
      NOTE_BB4, 4, NOTE_D5, 8, NOTE_F5, 4, NOTE_A5, 4, NOTE_BB5, 4, //53
      NOTE_A5, 4, NOTE_G5, 4, NOTE_F5, 8, NOTE_F5, 4,
      //BARRITON mit Filler aus ALT
      REST, 4, NOTE_A5, 8, NOTE_A5, 8, NOTE_A5, 4, NOTE_G5, 8, NOTE_A5, 4,
      NOTE_G5, 4, NOTE_F5, 4, NOTE_D5, 8, NOTE_BB4, 8, NOTE_DB5, 8,
      NOTE_BB4, 4, NOTE_DB5, 8, NOTE_F5, 4, NOTE_G5, 4, NOTE_AB5, 4,
      NOTE_G5, 4, NOTE_DB5, 4, NOTE_C5, 8, REST, 4,
      //ALT
      NOTE_F5, 4, NOTE_G5, 4, NOTE_E5, 4, NOTE_F5, 8, NOTE_D5, 4,
      NOTE_E5, 4, NOTE_DB5, -4, REST, 4,
      NOTE_F5, 4, NOTE_G5, 4, NOTE_E5, 4, NOTE_F5, 8, NOTE_D5, 4,
      NOTE_E5, 4, NOTE_DB5, -4, REST, 4, //62
      NOTE_C5, 4, NOTE_D5, 4, NOTE_F5, 8, NOTE_C6, 4, NOTE_BB5, -2, REST, 4,//63+64
      NOTE_A5, 4, NOTE_G5, 4, NOTE_F5, 4, NOTE_D5, 4,
      NOTE_DB5, 4, NOTE_G5, 2, NOTE_A5, 4,
      NOTE_G5, 8, NOTE_F5, -1, //67-68
    },
    448
  },
  //Alle Jahre wieder
  { 120,
    { 
      NOTE_G4, -4, NOTE_A4, 8, NOTE_G4, 4, NOTE_F4, 4,
      NOTE_E4, 2, NOTE_D4, 2,
      NOTE_C4, 4, NOTE_D4, 8, NOTE_E4, 8, NOTE_F4, 4, NOTE_E4, 4,
      NOTE_D4, -2, REST, 4,
      NOTE_E4, 4, NOTE_G4, 4, NOTE_A4, 4, NOTE_G4, 4,
      NOTE_C5, 2, NOTE_B4, 4, NOTE_A4, 4,
      NOTE_G4, 4, NOTE_F4, 8, NOTE_E4, 8, NOTE_F4, 4, NOTE_G4, 4,
      NOTE_E4, -2, REST, 4,

      NOTE_G4, -4, NOTE_A4, 8, NOTE_G4, 4, NOTE_F4, 4,
      NOTE_E4, 2, NOTE_D4, 2,
      NOTE_C4, 4, NOTE_D4, 8, NOTE_E4, 8, NOTE_F4, 4, NOTE_E4, 4,
      NOTE_D4, -2, REST, 4,
      NOTE_E4, 4, NOTE_G4, 4, NOTE_A4, 4, NOTE_G4, 4,
      NOTE_C5, 2, NOTE_B4, 4, NOTE_A4, 4,
      NOTE_G4, 4, NOTE_F4, 8, NOTE_E4, 8, NOTE_F4, 4, NOTE_G4, 4,
      NOTE_E4, -2, REST, 4,

      NOTE_G4, -4, NOTE_A4, 8, NOTE_G4, 4, NOTE_F4, 4,
      NOTE_E4, 2, NOTE_D4, 2,
      NOTE_C4, 4, NOTE_D4, 8, NOTE_E4, 8, NOTE_F4, 4, NOTE_E4, 4,
      NOTE_D4, -2, REST, 4,
      NOTE_E4, 4, NOTE_G4, 4, NOTE_A4, 4, NOTE_G4, 4,
      NOTE_C5, 2, NOTE_B4, 4, NOTE_A4, 4,
      NOTE_G4, 4, NOTE_F4, 8, NOTE_E4, 8, NOTE_F4, 4, NOTE_G4, 4,
      NOTE_E4, -2, REST, 4,
    },
    162
  },
  // Leise riesetl der Schnee
  { 60,
    {
      NOTE_A4, 4, NOTE_A4, 8, NOTE_G4, 8, NOTE_A4, 8, NOTE_G4, 8,
      NOTE_F4, 2, REST, 8,
      NOTE_F4, 4, NOTE_D4, 8, NOTE_F4, 8, NOTE_E4, 8, NOTE_D4, 8,
      NOTE_C4, 2, REST, 8,
      NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 8, NOTE_BB4, 8, NOTE_A4, 8, NOTE_G4, 8,
      NOTE_F4, 2, REST, 8,
      NOTE_G4, -8, NOTE_D4, 16, NOTE_D4, 8, NOTE_E4, 8, NOTE_D4, 8, NOTE_E4, 8,
      NOTE_F4, 2, REST, 8,

      NOTE_A4, 4, NOTE_A4, 8, NOTE_G4, 8, NOTE_A4, 8, NOTE_G4, 8,
      NOTE_F4, 2, REST, 8,
      NOTE_F4, 4, NOTE_D4, 8, NOTE_F4, 8, NOTE_E4, 8, NOTE_D4, 8,
      NOTE_C4, 2, REST, 8,
      NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 8, NOTE_BB4, 8, NOTE_A4, 8, NOTE_G4, 8,
      NOTE_F4, 2, REST, 8,
      NOTE_G4, -8, NOTE_D4, 16, NOTE_D4, 8, NOTE_E4, 8, NOTE_D4, 8, NOTE_E4, 8,
      NOTE_F4, 2, REST, 8,

      NOTE_A4, 4, NOTE_A4, 8, NOTE_G4, 8, NOTE_A4, 8, NOTE_G4, 8,
      NOTE_F4, 2, REST, 8,
      NOTE_F4, 4, NOTE_D4, 8, NOTE_F4, 8, NOTE_E4, 8, NOTE_D4, 8,
      NOTE_C4, 2, REST, 8,
      NOTE_G4, 8, NOTE_FS4, 8, NOTE_G4, 8, NOTE_BB4, 8, NOTE_A4, 8, NOTE_G4, 8,
      NOTE_F4, 2, REST, 8,
      NOTE_G4, -8, NOTE_D4, 16, NOTE_D4, 8, NOTE_E4, 8, NOTE_D4, 8, NOTE_E4, 8,
      NOTE_F4, 2, REST, 8,
    },
    180
  }
};

Song* getRandomSong() {
  int index = random(10);
  return &songs[index];
}
