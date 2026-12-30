#include <stdio.h>

int countPassed(int scores[], int count) {
    int passed = 0;

    for (int i = 0; i < count; i++) {
        if (scores[i] >= 80) {
            passed++;
        }
    }
    return passed;
}

int main(void) {
    int scores[4] = {80, 95, 70, 100};

    printf("%d명\n", countPassed(scores, 4));
    return 0;
}
