#include <stdio.h>

int main(void) {
    int a = 3;
    int b = 7;

    int temp = a;  // a의 값이 사라지기 전에 따로 둔다
    a = b;
    b = temp;

    printf("a: %d, b: %d\n", a, b);
    return 0;
}
