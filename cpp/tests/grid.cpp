#include "../grid.h"

int main() {
    Grid<int*> grid(5, 5);

    grid.print_grid();

    return 0;
}
