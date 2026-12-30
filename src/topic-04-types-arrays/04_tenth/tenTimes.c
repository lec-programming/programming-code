#include <stdio.h>

int main(void) {
    double sum = 0;

    for (int i = 0; i < 10; i++) {
        sum += 0.1;
    }
    printf("%f\n", sum);
    printf("%d\n", sum == 1.0);
    printf("%.17f\n", sum);
    return 0;
}
