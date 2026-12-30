#include <stdio.h>

int main(void) {
    int a = 3;
    int b = 5;

    printf("a < b: %d\n", a < b);    // 맞으면 1
    printf("a > b: %d\n", a > b);    // 틀리면 0
    printf("a == b: %d\n", a == b);  // 같은가
    printf("a != b: %d\n", a != b);  // 다른가
    return 0;
}
