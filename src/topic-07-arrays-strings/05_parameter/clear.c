#include <stdio.h>

void clear(int* cells, int count) {
    for (int i = 0; i < count; i++) {
        cells[i] = 0;
    }
}

int main(void) {
    int seats[4] = {1, 1, 1, 1};

    clear(seats, 4);
    printf("%d %d\n", seats[0], seats[3]);
    return 0;
}
