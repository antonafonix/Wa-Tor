#include <ncurses.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

#include "creature.h"
#include "display.h"
#include "simulation.h"
#include "world.h"

int main() {
    initscr();
    curs_set(0);
    noecho();
    nodelay(stdscr, TRUE);

    srand(time(NULL));

    Creature* world[HEIGHT][WIDTH];

    init_world(world);

    bool running = true;

    while (running) {
        int ch = getch();
        if (ch == 'q' || ch == 'Q') {
            running = false;
            break;
        }
        for (int x = 0; x < HEIGHT; x++) {
            for (int y = 0; y < WIDTH; y++) {
                if (world[x][y] != NULL) {
                    world[x][y]->moved = false;
                }
            }
        }

        for (int x = 0; x < HEIGHT; x++) {
            for (int y = 0; y < WIDTH; y++) {
                if (world[x][y] != NULL && !world[x][y]->moved) {
                    move_creature(world, x, y);
                }
            }
        }

        print_world(world);
        refresh();
        usleep(200000);
    }

    endwin();

    return 0;
}
