#include <stdio.h>
#include <string.h>

int main(void) {
    char first[8] = "cat";
    char second[8] = "";

    strcpy(second, first);
    second[0] = 'h';
    printf("%s %s\n", first, second);
    return 0;
}
