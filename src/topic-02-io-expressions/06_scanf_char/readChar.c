#include <stdio.h>

// 일부러 남겨 둔 문제가 있다. 실행하면 등급을 칠 틈도 없이 끝난다.
// 고친 것은 옆의 readCharFixed.c에 있다.
int main(void) {
    int score = 0;
    char grade = '?';

    printf("점수: ");
    scanf("%d", &score);

    printf("등급: ");
    scanf("%c", &grade);

    printf("[%d] [%c]\n", score, grade);
    return 0;
}
