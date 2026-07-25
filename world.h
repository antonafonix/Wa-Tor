#ifndef WORLD_H
#define WORLD_H

#define HEIGHT 100
#define WIDTH 100
#define EMPTY '.'
#define FISH 'F'
#define SHARK 'S'

void print_world(const char world[HEIGHT][WIDTH]);

void init_world(char wolrd[HEIGHT][WIDTH]);

#endif
