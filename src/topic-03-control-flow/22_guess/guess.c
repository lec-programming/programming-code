#include <stdio.h>

int main(void) {
    int answer = 37;
    int guess = 0;
    int tries = 0;

    while (guess != answer) {
        printf("몇일까요? ");
        scanf("%d", &guess);
        tries++;
        if (guess < answer) {
            printf("더 큽니다.\n");
        } else if (guess > answer) {
            printf("더 작습니다.\n");
        }
    }
    printf("%d번 만에 맞혔습니다.\n", tries);
    return 0;
}
