#include <stdio.h>

int twice(int n) {
    return n * 2;
}

int main(void) {
    printf("%d\n", twice(twice(3)));
    return 0;
}
