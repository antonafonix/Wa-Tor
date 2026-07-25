#ifndef SIMULATION_H
#define SIMULATION_H

#include "creature.h"

void update_creatures(Creature creature, int x, int y);

void move(Creature creature, int x, int y);

void eat(Creature creature, int x, int y);

void breed(Creature type, int x, int y);

void remove_dead(Creature creature, int x, int y);

#endif
