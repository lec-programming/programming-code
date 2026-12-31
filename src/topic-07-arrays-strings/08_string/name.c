#include <stdio.h>

int main(void) {
    char name[8] = "Mina";

    printf("%s\n", name);
    printf("%c\n", name[0]);
    name[0] = 'N';
    printf("%s\n", name);
    return 0;
}
