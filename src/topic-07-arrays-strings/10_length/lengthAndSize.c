#include <stdio.h>
#include <string.h>

int main(void) {
    char word[8] = "cat";

    printf("%zu\n", strlen(word));
    printf("%zu\n", sizeof(word));
    return 0;
}
