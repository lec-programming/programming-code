#include <stdio.h>

int main(void) {
    int a = 1;
    int b = 2;
    int *p = &a;

    p = &b;
    *p = 20;
    printf("%d %d\n", a, b);
    return 0;
}
