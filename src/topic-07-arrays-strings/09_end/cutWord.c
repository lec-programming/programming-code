#include <stdio.h>

int main(void) {
    char word[8] = "apple";

    word[3] = '\0';
    printf("%s\n", word);
    word[3] = 'l';
    printf("%s\n", word);
    return 0;
}
