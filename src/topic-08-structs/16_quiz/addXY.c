#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main(void) {
    Point line[2] = {{0, 0}, {3, 4}};
    printf("%d\n", line[1].x + line[1].y);
    return 0;
}
