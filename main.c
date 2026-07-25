#include "world.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    
    char world[HEIGHT][WIDTH];

    init_world(world);
    print_world(world);

    return 0;
}
