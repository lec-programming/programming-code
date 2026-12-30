#include <stdio.h>

// a와 b의 값을 서로 바꾸려는 프로그램.
// 일부러 틀리게 두었다. 고친 것은 옆의 swap.c에 있다.
int main(void) {
    int a = 3;
    int b = 7;

    a = b;
    b = a;

    printf("a: %d, b: %d\n", a, b);
    return 0;
}
