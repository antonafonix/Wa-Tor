#ifndef CREATURES_H
#define CREATURES_H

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
} Creature;

typedef struct {
    Creature base;
} Fish;

typedef struct {
    Creature base;
} Shark;

Creature creatures[1000];

Fish create_fish(int x, int y, CreatureType type);

Shark create_shark(int x, int y, CreatureType type);

#endif
