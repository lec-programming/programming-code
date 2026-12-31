#include <stdio.h>

void shift(char* text, int step) {
    for (char* p = text; *p != '\0'; p++) {
        *p = (*p - 'a' + step) % 26 + 'a';
    }
}

int main(void) {
    char text[8] = "pizza";

    shift(text, 3);
    printf("%s\n", text);
    shift(text, 23);
    printf("%s\n", text);
    return 0;
}
