#include <stdio.h>

int readGuess(void) {
    int guess = 0;

    printf("몇일까요? ");
    scanf("%d", &guess);
    return guess;
}

void printHint(int answer, int guess) {
    if (guess < answer) {
        printf("더 큽니다.\n");
    } else if (guess > answer) {
        printf("더 작습니다.\n");
    }
}

int main(void) {
    int answer = 37;
    int guess = 0;
    int tries = 0;

    while (guess != answer) {
        guess = readGuess();
        tries++;
        printHint(answer, guess);
    }
    printf("%d번 만에 맞혔습니다.\n", tries);
    return 0;
}
