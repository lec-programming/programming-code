#include <stdio.h>

int main(void) {
    double celsius = 0.0;

    printf("섭씨 온도: ");
    scanf("%lf", &celsius);

    double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    printf("화씨 온도: %.1f\n", fahrenheit);
    return 0;
}
