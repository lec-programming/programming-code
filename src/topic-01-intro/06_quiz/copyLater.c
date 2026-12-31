#include <stdio.h>

int main(void) {
    int a = 3;
    int b = a;
    a = 10;
    printf("%d\n", b);
    return 0;
}
