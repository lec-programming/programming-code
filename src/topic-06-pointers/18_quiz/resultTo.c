#include <stdio.h>

void add(int a, int b, int* result) {
    *result = a + b;
}

int main(void) {
    int sum = 0;
    add(3, 4, &sum);
    printf("%d\n", sum);
    return 0;
}
