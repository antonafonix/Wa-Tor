#include "creature.h"

Fish create_fish(int x, int y, CreatureType type) {
    return (Fish){.base = {type, x, y, 1000, 100, false}};
}

Shark create_shark(int x, int y, CreatureType type) { 
    return (Shark){.base = {type, x, y, 2000, 300, false}};
}
