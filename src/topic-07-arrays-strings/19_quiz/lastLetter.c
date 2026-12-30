#include <stdio.h>
#include <string.h>

int main(void) {
    char word[] = "abc";
    printf("%c\n", word[strlen(word) - 1]);
    return 0;
}
