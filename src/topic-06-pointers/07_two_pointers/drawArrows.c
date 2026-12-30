#include <stdio.h>

int main(void) {
    int a = 1;
    int b = 2;
    int* p = &a;
    int* q = &b;

    *p = *q + 5;
    q = p;
    *q = 10;
    p = &b;
    *p = *q;
    printf("%d %d\n", a, b);
    return 0;
}
