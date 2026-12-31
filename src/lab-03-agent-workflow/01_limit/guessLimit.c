#include <stdio.h>

int main(void) {
    int answer = 37;
    int guess = 0;
    int count = 0;
    int limit = 5;

    while (guess != answer && count < limit) {
        printf("1에서 100 사이의 수? ");
        if (scanf("%d", &guess) != 1) {
            printf("숫자를 쳐 주세요\n");
            return 1;
        }
        count = count + 1;
        if (guess < answer) {
            printf("더 큽니다\n");
        } else if (guess > answer) {
            printf("더 작습니다\n");
        }
    }
    if (guess == answer) {
        printf("%d번 만에 맞혔습니다\n", count);
    } else {
        printf("졌습니다. 답은 %d입니다\n", answer);
    }
    return 0;
}
