#include <stdio.h>

int square(int number) {
    return number * number;
}

int main(void) {
    printf("%d\n", square(3) + square(4));
    return 0;
}
