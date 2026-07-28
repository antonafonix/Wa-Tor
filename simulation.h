#ifndef SIMULATION_H
#define SIMULATION_H

#include "creature.h"
#include "world.h"

void update_creatures(Creature* world[HEIGHT][WIDTH], int x, int y);

void update_position(Creature* c, Creature* world[HEIGHT][WIDTH], 
                     int old_x, int old_y, int new_x, int new_y);

void eat_creature(Creature* world[HEIGHT][WIDTH], int shark_x, int shark_y,
                  int fish_x, int fish_y);

void breed_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

void remove_dead_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

void move_creature(Creature* world[HEIGHT][WIDTH], int x, int y);

bool find_neighbor(Creature* world[HEIGHT][WIDTH], int x, int y,
                    CreatureType* target_type, int* found_x, int *found_y);

#endif
