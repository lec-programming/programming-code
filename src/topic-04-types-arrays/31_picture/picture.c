#include <stdio.h>

int main(void) {
    int picture[3][5] = {
        {0, 1, 0, 1, 0},
        {1, 1, 1, 1, 1},
        {0, 0, 1, 0, 0},
    };

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 5; col++) {
            if (picture[row][col] == 1) {
                printf("#");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
