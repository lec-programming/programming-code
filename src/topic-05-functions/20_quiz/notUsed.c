#include <stdio.h>

int half(int n) {
    return n / 2;
}

int main(void) {
    int x = 10;
    half(x);
    printf("%d\n", x);
    return 0;
}
