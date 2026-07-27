#ifndef SIMULATION_H
#define SIMULATION_H

#include "creature.h"
#include "world.h"

void update_creatures(Creature* creature, int x, int y);

void move_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

void update_position(Creature* c, Creature* world[HEIGHT][WIDTH], int x, int y,
                     int new_x, int new_y);

void eat_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

void breed_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

void remove_dead_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

#endif
