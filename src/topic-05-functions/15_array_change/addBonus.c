#include <stdio.h>

void addBonus(int scores[], int count) {
    for (int i = 0; i < count; i++) {
        scores[i] += 5;
    }
}

int main(void) {
    int scores[3] = {70, 80, 90};

    addBonus(scores, 3);
    printf("%d %d %d\n", scores[0], scores[1], scores[2]);
    return 0;
}
