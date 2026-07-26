#include "display.h"
#include "simulation.h"

#include <stdio.h>
#include <stdlib.h>

void print_world(Creature* world[HEIGHT][WIDTH]) {
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            if (world[i][j] == NULL) {
                printf(".");
            } else if (world[i][j]->type == FISH) {
                printf("F");
            } else if (world[i][j]->type == SHARK) {
                printf("S");
            }
        }
        printf("\n");
    }
    printf("\n");
}

