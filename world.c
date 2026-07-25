#include "world.h"

#include <stdio.h>
#include <stdlib.h>

void print_world(const char world[HEIGHT][WIDTH]) {
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            if (world[i][j] == EMPTY) {
                printf(".");
            } else if (world[i][j] == FISH) {
                printf("F");
            } else if (world[i][j] == SHARK) {
                printf("S");
            }
        }
    }
    printf("\n");
}

void init_world(char world[HEIGHT][WIDTH]) {
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            int r = rand() % 10;

            if (r < 2) {
                world[i][j] = FISH;
            } else if (r == 3) {
                world[i][j] = SHARK;
            } else {
                world[i][j] = EMPTY;
            }


        }
    }
}
