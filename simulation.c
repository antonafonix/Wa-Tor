#include "simulation.h"

#include <stdio.h>
#include <stdlib.h>

#include "creature.h"
#include "world.h"

static int direction[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool find_neighbour(Creature* world[HEIGHT][WIDTH], int x, int y,
                    CreatureType target_type, int* found_x, int* found_y) {
    int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    int valid[4][2];
    int count = 0;

    for (int i = 0; i < 4; i++) {
        int nx = (x + dirs[i][0] + HEIGHT) % HEIGHT;
        int ny = (y + dirs[i][1] + WIDTH) % WIDTH;

        if (target_type == NONE && world[nx][ny] == NULL) {
            valid[count][0] = nx;
            valid[count][1] = ny;
            count++;
        } else if (target_type != NONE && world[nx][ny] != NULL &&
                   world[nx][ny]->type == target_type) {
            valid[count][0] = nx;
            valid[count][1] = ny;
            count++;
        }
    }

    if (count > 0) {
        int choice = rand() % count;
        *found_x = valid[choice][0];
        *found_y = valid[choice][1];
        return true;
    }
    return false;
}

void update_creatures(Creature* world[HEIGHT][WIDTH], int x, int y) {
    Creature* c = world[x][y];
    if (c == NULL || c->moved) return;

    c->moved = true;

    if (c->type == FISH) {
        c->breed_timer++;
        int next_x, next_y;

        if (find_neighbour(world, x, y, NONE, &next_x, &next_y)) {
            bool should_breed = (c->breed_timer >= FISH_BREED_TIME);

            update_position(c, world, x, y, next_x, next_y);

            if (should_breed) {
                c->breed_timer = 0; 
                world[x][y] = create_fish(x, y); 
            }
        }
    }
    else if (c->type == SHARK) {
        Shark* s = (Shark*)c;
        s->starve_timer++;
        c->breed_timer++;

        if (s->starve_timer >= SHARK_STARVE_TIME) {
            remove_dead_creature(world, x, y);
            return;
        }

        int next_x, next_y;
        bool should_breed = (c->breed_timer >= SHARK_BREED_TIME);

        if (find_neighbour(world, x, y, FISH, &next_x, &next_y)) {
            eat_creature(world, x, y, next_x, next_y); 
            s->starve_timer = 0;                       

            if (should_breed) {
                c->breed_timer = 0; 
                world[x][y] = create_shark(x, y); 
            }
        } 
        else if (find_neighbour(world, x, y, NONE, &next_x, &next_y)) {
            update_position(c, world, x, y, next_x, next_y);

            if (should_breed) {
                c->breed_timer = 0; 
                world[x][y] = create_shark(x, y); 
            }
        }
    }
}

void update_position(Creature* c, Creature* world[HEIGHT][WIDTH], int old_x,
                     int old_y, int new_x, int new_y) {
    world[new_x][new_y] = c;
    world[old_x][old_y] = NULL;
    c->x = new_x;
    c->y = new_y;
}

void eat_creature(Creature* world[HEIGHT][WIDTH], int shark_x, int shark_y,
                  int fish_x, int fish_y) {
    if (world[shark_x][shark_y] != NULL &&
        world[shark_x][shark_y]->type == SHARK &&
        world[fish_x][fish_y] != NULL && world[fish_x][fish_y]->type == FISH) {
        remove_dead_creature(world, fish_x, fish_y);

        update_position(world[shark_x][shark_y], world, shark_x, shark_y,
                        fish_x, fish_y);
    }
}

void remove_dead_creature(Creature* world[HEIGHT][WIDTH], int x, int y) {
    Creature* c = world[x][y];

    if (c != NULL) {
        free(c);
        world[x][y] = NULL;
    }
}

void move_creature(Creature* world[HEIGHT][WIDTH], int x, int y) {
    Creature* c = world[x][y];
    if (c == NULL) return;

    c->moved = true;

    int dir = rand() % 4;
    int dx = direction[dir][0];
    int dy = direction[dir][1];

    int new_x = (x + dx + HEIGHT) % HEIGHT;
    int new_y = (y + dy + WIDTH) % WIDTH;

    update_position(c, world, x, y, new_x, new_y);
}