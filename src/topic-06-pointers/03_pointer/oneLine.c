#include <stdio.h>

int main(void) {
    int value = 5;
    int *a = &value, b = 3;

    printf("%d\n", *a);
    printf("%d\n", b);
    return 0;
}
