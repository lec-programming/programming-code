#include <stdio.h>

int main(void) {
    char word[8] = "cat";
    char* p = "cat";

    word[0] = 'h';
    printf("%s\n", word);
    printf("%s\n", p);
    p[0] = 'h';
    printf("%s\n", p);
    return 0;
}
