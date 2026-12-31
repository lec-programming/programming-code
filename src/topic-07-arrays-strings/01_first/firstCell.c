#include <stdio.h>

int main(void) {
    int scores[4] = {80, 95, 70, 60};
    int* p = scores;

    printf("%d\n", *p);
    *p = 85;
    printf("%d\n", scores[0]);
    return 0;
}
