#include <stdio.h>

int main(void) {
    int seats[2][3] = {
        {1, 0, 1},
        {0, 0, 1},
    };

    printf("%d\n", seats[0][2]);
    printf("%d\n", seats[1][0]);
    seats[1][0] = 1;
    printf("%d\n", seats[1][0]);
    return 0;
}
