#include <stdio.h>

int main(void) {
    char word[8] = "hello";

    for (int i = 0; word[i] != '\0'; i++) {
        word[i] = word[i] - 'a' + 'A';
    }
    printf("%s\n", word);
    return 0;
}
