#include <stdio.h>

int main(void) {
    int a = 1;
    int* p = &a;
    int* q = p;
    *q = 7;
    printf("%d\n", *p);
    return 0;
}
