#include <stdio.h>

int main(void) {
    int scores[4] = {80, 95, 70, 60};

    for (int* p = scores; p < scores + 4; p++) {
        *p = *p + 5;
    }
    printf("%d %d\n", scores[0], scores[3]);
    return 0;
}
