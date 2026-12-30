#include <stdio.h>

struct Point {
    int x;
    int y;
};

struct Point moveRight(struct Point p) {
    p.x = p.x + 5;
    return p;
}

int main(void) {
    struct Point a = {1, 2};
    struct Point b = moveRight(a);
    printf("%d %d\n", a.x, b.x);
    return 0;
}
