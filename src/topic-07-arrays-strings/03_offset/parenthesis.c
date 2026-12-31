#include <stdio.h>

int main(void) {
    int scores[4] = {80, 95, 70, 60};
    int* p = scores;

    printf("%d\n", *(p + 1));
    printf("%d\n", *p + 1);
    return 0;
}
