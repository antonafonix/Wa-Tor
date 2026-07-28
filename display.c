#include "display.h"
#include <ncurses.h>
#include "creature.h"
#include "world.h"

void print_world(Creature* world[HEIGHT][WIDTH]) {
    erase();

    for (int x = 0; x < HEIGHT; x++) {
        for (int y = 0; y < WIDTH; y++) {
            
            if (world[x][y] == NULL) {
                attron(COLOR_PAIR(3));
                mvaddch(x, y, '.');
                attroff(COLOR_PAIR(3));
            } 
            else if (world[x][y]->type == FISH) {
                attron(COLOR_PAIR(1));
                mvaddch(x, y, 'F');
                attroff(COLOR_PAIR(1));
            } 
            else if (world[x][y]->type == SHARK) {
                attron(COLOR_PAIR(2));
                mvaddch(x, y, 'S');
                attroff(COLOR_PAIR(2));
            }
        }
    }

    refresh();
}