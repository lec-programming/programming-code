#include <stdio.h>

int main(void) {
    int number = 527;

    int hundreds = number / 100;
    // 52를 먼저 구하고, 그 끝자리를 꺼낸다.
    int tens = number / 10 % 10;
    int ones = number % 10;

    printf("백의 자리: %d\n", hundreds);
    printf("십의 자리: %d\n", tens);
    printf("일의 자리: %d\n", ones);
    return 0;
}
