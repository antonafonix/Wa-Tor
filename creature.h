#ifndef CREATURES_H
#define CREATURES_H

#include <stdbool.h>

typedef enum {
    FISH,
    SHARK
} CreatureType;

typedef struct {
    CreatureType type;
    int x;
    int y;
    unsigned int age;
    unsigned short energy;
    bool moved;
} Creature;

typedef struct {
    Creature base;
} Fish;

typedef struct {
    Creature base;
} Shark;

Fish create_fish(int x, int y, CreatureType type);

Shark create_shark(int x, int y, CreatureType type);

#endif
