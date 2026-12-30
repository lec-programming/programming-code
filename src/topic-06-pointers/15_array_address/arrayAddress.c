#include <stdio.h>

int main(void) {
    int scores[3] = {80, 95, 70};

    printf("%p\n", scores);
    for (int i = 0; i < 3; i++) {
        printf("%d: %p\n", i, &scores[i]);
    }
    return 0;
}
