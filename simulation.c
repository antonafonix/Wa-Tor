#include "simulation.h"

#include <stdio.h>
#include <stdlib.h>

#include "creature.h"
#include "world.h"

int direction[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

void update_position(Creature* c, Creature* world[HEIGHT][WIDTH], int x, int y, int new_x,
          int new_y) {
    if (world[new_x][new_y] == NULL) {
        world[new_x][new_y] = c;
        c->x = new_x;
        c->y = new_y;
        world[x][y] = NULL;
    }
}

void move_creature(Creature* world[HEIGHT][WIDTH], int x, int y) {
    Creature* c = world[x][y];
    if (c == NULL) return;

    c->moved = true;

    int dir = rand() % 4;
    int dx = direction[dir][0];
    int dy = direction[dir][1];

    int new_x = (x + dx + HEIGHT) % HEIGHT;
    int new_y = (x + dy + WIDTH) % WIDTH;

    update_position(c, world, x, y, new_x, new_y);
}
