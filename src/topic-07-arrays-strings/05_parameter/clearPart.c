#include <stdio.h>

void clear(int* cells, int count) {
    for (int i = 0; i < count; i++) {
        cells[i] = 0;
    }
}

int main(void) {
    int seats[5] = {1, 1, 1, 1, 1};

    clear(seats + 2, 2);
    printf("%d %d %d\n", seats[1], seats[2], seats[4]);
    return 0;
}
