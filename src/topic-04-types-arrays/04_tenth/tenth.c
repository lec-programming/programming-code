#include <stdio.h>

int main(void) {
    double sum = 0.1 + 0.2;

    printf("%f\n", sum);
    printf("%d\n", sum == 0.3);
    printf("%.17f\n", sum);
    printf("%.17f\n", 0.3);
    return 0;
}
