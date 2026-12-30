#include <stdio.h>

int main(void) {
    double temps[4] = {21.5, 23.0, 19.5, 25.0};
    double sum = 0;

    for (int i = 0; i < 4; i++) {
        sum += temps[i];
    }
    printf("평균 기온: %.2f도\n", sum / 4);
    return 0;
}
