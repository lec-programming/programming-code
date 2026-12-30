#include <stdio.h>

int main(void) {
    int part[4] = {1, 2};
    int zero[4] = {0};
    int open[] = {5, 6, 7};

    printf("%d %d\n", part[0], part[3]);
    printf("%d %d\n", zero[3], open[2]);
    return 0;
}
