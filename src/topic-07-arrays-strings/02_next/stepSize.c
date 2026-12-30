#include <stdio.h>

int main(void) {
    int scores[2] = {80, 95};
    double heights[2] = {175.5, 162.0};
    int* p = scores;
    double* q = heights;

    printf("%p\n", p);
    printf("%p\n", p + 1);
    printf("%p\n", q);
    printf("%p\n", q + 1);
    return 0;
}
