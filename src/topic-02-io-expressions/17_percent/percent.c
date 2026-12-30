#include <stdio.h>

// 정답률을 구하는 프로그램. 경고는 없지만 일부러 틀리게 두었다.
int main(void) {
    int total = 40;    // 전체 문제 수
    int correct = 34;  // 맞힌 문제 수

    int percent = correct / total * 100;
    printf("정답률: %d%%\n", percent);
    return 0;
}
