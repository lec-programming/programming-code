#include <stdio.h>

int main(void) {
    // 틀린 곳이 있다. 고친 것은 옆의 maxValue.c에 있다.
    int temps[5] = {-7, -3, -12, -1, -5};
    int max = 0;

    for (int i = 0; i < 5; i++) {
        if (temps[i] > max) {
            max = temps[i];
        }
    }
    printf("가장 높은 기온: %d도\n", max);
    return 0;
}
