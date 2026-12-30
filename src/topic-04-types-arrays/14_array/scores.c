#include <stdio.h>

int main(void) {
    int scores[5] = {80, 95, 70, 100, 65};

    printf("%d\n", scores[0]);
    printf("%d\n", scores[4]);
    scores[2] = 75;
    printf("%d\n", scores[2]);
    return 0;
}
