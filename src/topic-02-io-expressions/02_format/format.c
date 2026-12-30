#include <stdio.h>

int main(void) {
    double pi = 3.141592653;

    // 소수점 아래 자리 수. 마지막 자리에서 반올림한다.
    printf("%f\n", pi);
    printf("%.2f\n", pi);
    printf("%.0f\n", pi);

    // 너비. 빈자리를 채워 오른쪽 끝을 맞춘다.
    printf("[%6d]\n", 42);
    printf("[%6d]\n", 1234);
    printf("[%6.2f]\n", pi);
    return 0;
}
