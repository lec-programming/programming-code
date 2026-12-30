#include <stdio.h>

int main(void) {
    int count = 0;
    count++;  // 1 늘린다. count = count + 1과 같다
    count++;
    count--;  // 1 줄인다
    printf("count: %d\n", count);

    int a = 5;
    int b = a++;  // a의 값을 먼저 쓰고, 그다음 늘린다
    printf("a: %d, b: %d\n", a, b);

    int c = 5;
    int d = ++c;  // 먼저 늘리고, 그 값을 쓴다
    printf("c: %d, d: %d\n", c, d);
    return 0;
}
