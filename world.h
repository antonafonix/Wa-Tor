#ifndef WORLD_H
#define WORLD_H

#include "creature.h"

#define HEIGHT 28
#define WIDTH 28
#define EMPTY '.'
#define FISH 'F'
#define SHARK 'S'

void print_world(Creature* world[HEIGHT][WIDTH]);

void init_world(Creature* world[HEIGHT][WIDTH]);

#endif
