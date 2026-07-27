#include "creature.h"

#include <stdbool.h>

Fish create_fish(int x, int y, CreatureType type) {
    return (Fish){.base = {type, x, y, 1000, false}};
}

Shark create_shark(int x, int y, CreatureType type) {
    return (Shark){.energy = 300, .base = {type, x, y, 2000, false}};
}
