#include <stdio.h>

void printSum(int a, int b) {
    printf("%d\n", a + b);
}

int sum(int a, int b) {
    return a + b;
}

int main(void) {
    printSum(3, 4);
    sum(3, 4);
    printf("%d\n", sum(3, 4) * 2);
    return 0;
}
