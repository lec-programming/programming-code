#include <stdio.h>

int main(void) {
    int scores[4] = {80, 95, 70, 60};
    int* p = scores;

    p = p + 1;
    printf("%d\n", *p);
    p++;
    printf("%d\n", *p);
    p--;
    printf("%d\n", *p);
    return 0;
}
