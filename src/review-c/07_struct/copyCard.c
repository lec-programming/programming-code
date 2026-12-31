#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main(void) {
    Point a = {1, 2};
    Point b = a;
    b.x = 9;
    printf("%d %d\n", a.x, b.x);
    return 0;
}
