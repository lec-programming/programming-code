#include <stdio.h>

void order(int* a, int* b) {
    if (*a > *b) {
        int temp = *a;
        *a = *b;
        *b = temp;
    }
}

int main(void) {
    int x = 30;
    int y = 10;
    int z = 20;

    order(&x, &y);
    order(&y, &z);
    order(&x, &y);
    printf("%d %d %d\n", x, y, z);
    return 0;
}
