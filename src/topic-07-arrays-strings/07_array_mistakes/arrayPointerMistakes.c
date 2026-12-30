#include <stdio.h>

void clear(int* cells, int count) {
    for (int i = 0; i < count; i++) {
        cells[i] = 0;
    }
}

int main(void) {
    int scores[4] = {80, 95, 70, 60};
    int* p = scores;

    printf("%d\n", *p + 1);
    *p = *p + 1;
    printf("%d\n", *p);
    clear(scores, 2);
    printf("%d %d\n", scores[0], scores[3]);
    return 0;
}
