#include <stdio.h>

int main(void) {
    char letter = '?';

    printf("글자: ");
    scanf("%c", &letter);
    if ('a' <= letter && letter <= 'z') {
        letter = letter - 'a' + 'A';
    }
    printf("%c\n", letter);
    return 0;
}
