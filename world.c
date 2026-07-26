#include "world.h"
#include "creature.h"

#include <stdio.h>
#include <stdlib.h>

void init_world(Creature* world[HEIGHT][WIDTH]) {
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            int r = rand() % 10;

            if (r < 2) {
                world[i][j] = malloc(sizeof(Creature));
                world[i][j]->type = FISH;
                world[i][j]->x = i;
                world[i][j]->y = j;
            } else if (r == 3) {
                world[i][j] = malloc(sizeof(Creature));
                world[i][j]->type = SHARK;
                world[i][j]->x = i;
                world[i][j]->y = j;
            } else {
                world[i][j] = NULL;
            }
        }
    }
}

