#include <stdio.h>

int main(void) {
    int scores[4] = {80, 95, 70, 60};
    int* p = scores;

    printf("%d\n", scores[2]);
    printf("%d\n", *(p + 2));
    printf("%d\n", p[2]);
    p++;
    printf("%d\n", p[2]);
    return 0;
}
