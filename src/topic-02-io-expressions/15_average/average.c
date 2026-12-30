#include <stdio.h>

int main(void) {
    int korean = 80;
    int math = 85;

    double cut = (korean + math) / 2;        // 정수끼리 나눈다
    double average = (korean + math) / 2.0;  // 실수로 나눈다

    printf("2로 나누면: %.1f\n", cut);
    printf("2.0으로 나누면: %.1f\n", average);
    return 0;
}
