#include <stdio.h>

int main(void) {
    int score = 0;
    char grade = '?';

    printf("점수: ");
    scanf("%d", &score);

    printf("등급: ");
    scanf(" %c", &grade);  // %c 앞의 빈칸: 남아 있는 엔터와 빈칸을 건너뛴다

    printf("[%d] [%c]\n", score, grade);
    return 0;
}
