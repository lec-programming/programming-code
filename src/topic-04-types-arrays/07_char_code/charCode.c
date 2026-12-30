#include <stdio.h>

int main(void) {
    char letter = 'A';

    printf("%c\n", letter);
    printf("%d\n", letter);
    letter = letter + 1;
    printf("%c\n", letter);
    return 0;
}
