#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

Point moveRight(Point p) {
    p.x = p.x + 5;
    return p;
}

int main(void) {
    Point a = {1, 2};
    Point b = moveRight(a);
    printf("%d %d\n", a.x, b.x);
    return 0;
}
