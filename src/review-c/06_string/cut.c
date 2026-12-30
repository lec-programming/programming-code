#include <stdio.h>

int main(void) {
    char s[] = "hello";
    s[2] = '\0';
    printf("%s\n", s);
    return 0;
}
