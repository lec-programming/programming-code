#include <stdio.h>

int main(void) {
    int a = 3;
    int* p = &a;
    int b = *p;
    b = 10;
    printf("%d %d\n", a, b);
    return 0;
}
