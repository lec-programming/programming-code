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
    int morning[3] = {80, 95, 70};
    int evening[2] = {60, 90};

    printf("%d\n", countPassed(morning, 3));
    printf("%d\n", countPassed(evening, 2));
    return 0;
}
