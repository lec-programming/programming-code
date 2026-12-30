#include <stdio.h>

int main(void) {
    int temps[5] = {-7, -3, -12, -1, -5};
    int max = temps[0];

    for (int i = 1; i < 5; i++) {
        if (temps[i] > max) {
            max = temps[i];
        }
    }
    printf("가장 높은 기온: %d도\n", max);
    return 0;
}
