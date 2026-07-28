#include "creature.h"

#include <stdlib.h>

Creature* create_fish(int x, int y) {
    Fish* f = malloc(sizeof(Fish));
    if (f == NULL) return NULL;

    f->base.type = FISH;
    f->base.x = x;
    f->base.y = y;
    f->base.age = 0;
    f->base.moved = false;
    f->base.breed_timer = 0;

    return (Creature*)f;
}

Creature* create_shark(int x, int y) {
    Shark* s = malloc(sizeof(Shark));
    if (s == NULL) return NULL;

    s->base.type = SHARK;
    s->base.x = x;
    s->base.y = y;
    s->base.age = 0;
    s->base.moved = false;
    s->base.breed_timer = 0;

    s->starve_timer = 0;
    s->energy = 300;

    return (Creature*)s;
}