#ifndef SIMULATION_H
#define SIMULATION_H

#include "creature.h"
#include "world.h"

void update_creatures(Creature* creature, int x, int y);

void move_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

void eat_creature(Creature* creature, int x, int y);

void breed_creature(Creature* type, int x, int y);

void remove_dead_creature(Creature* creature, int x, int y);

void apply_toroidal_bounds(Creature* creature, int world_width,
                           int world_height);

#endif
