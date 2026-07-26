#include "simulation.h"

#include <stdio.h>
#include <stdlib.h>

#include "creature.h"
#include "world.h"

void move_creature(Creature* world[HEIGHT][WIDTH], int x, int y) {
    Creature* c = world[x][y];
    if (c == NULL) return;

    int dx = x + 1;
    int dy = y + 1;

    if (dx < HEIGHT && dy < WIDTH) {
        if (world[dx][dy] == NULL) {
            world[dx][dy] = c;
            c->x = dx;
            c->y = dy;
            world[x][y] = NULL;
        }
    }
}