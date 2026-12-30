#include <stdio.h>

int main(void) {
    int a = 3;
    int* p = &a;
    a = 8;
    printf("%d\n", *p);
    return 0;
}
