#include <stdio.h>

int main(void) {
    int a = 5;
    int* p = &a;
    printf("%d %d\n", *p + 1, a);
    return 0;
}
