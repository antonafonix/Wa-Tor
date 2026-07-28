#ifndef CREATURES_H
#define CREATURES_H

#include <stdbool.h>

#define FISH_BREED_TIME 6
#define SHARK_BREED_TIME 9
#define SHARK_STARVE_TIME 7

typedef enum { FISH, SHARK, NONE } CreatureType;

typedef struct {
    CreatureType type;
    int x;
    int y;
    unsigned int age;
    bool moved;
    int breed_timer;
} Creature;
typedef struct {
    Creature base; 
} Fish;

typedef struct {
    Creature base; 
    int starve_timer;
    unsigned short energy;
} Shark;

Creature* create_fish(int x, int y);
Creature* create_shark(int x, int y);

#endif