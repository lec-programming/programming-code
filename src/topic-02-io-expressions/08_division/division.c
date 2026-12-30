#include <stdio.h>

int main(void) {
    printf("7 / 2 = %d\n", 7 / 2);        // 정수끼리 나누면 정수
    printf("7.0 / 2 = %f\n", 7.0 / 2);    // 한쪽이라도 실수면 실수
    printf("7 / 2.0 = %f\n", 7 / 2.0);

    double half = 1 / 2;  // 0을 먼저 구한 다음 넣는다
    printf("half = %f\n", half);
    return 0;
}
