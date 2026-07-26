#include "display.h"

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>

#include "simulation.h"

void print_world(Creature* world[HEIGHT][WIDTH]) {
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            if (world[i][j] == NULL) {
                mvprintw(i, j, ".");
            } else if (world[i][j]->type == FISH) {
                mvprintw(i, j, "F");
            } else if (world[i][j]->type == SHARK) {
                mvprintw(i, j, "S");
            }
        }
        printf("\n");
    }
    printf("\n");
}
