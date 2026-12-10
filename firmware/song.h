#ifndef SONG_H
#define SONG_H

#define MAX_NOTES 800
#define NUM_SONGS 10

typedef struct {
    int tempo;
    int melody[MAX_NOTES];
    int num_notes;
} Song;

extern Song songs[NUM_SONGS]; // declare the array exists elsewhere

Song *getRandomSong();

#endif
