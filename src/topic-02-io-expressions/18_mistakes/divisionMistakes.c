#include <stdio.h>

int main(void) {
    int year = 2027;

    // 일부러 틀리게 두었다. 경고는 나오지 않는다.
    printf("네 문제 중 셋 %.1f%%\n", 3 / 4 * 100.0);
    printf("끝 두 자리 %d\n", year / 100);
    printf("세 과목의 평균 %d\n", 80 + 90 + 100 / 3);
    return 0;
}
