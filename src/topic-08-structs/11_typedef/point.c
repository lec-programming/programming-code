#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main(void) {
    Point start = {2, 3};
    Point end = start;

    end.x = end.x + 4;
    printf("(%d, %d)\n", start.x, start.y);
    printf("(%d, %d)\n", end.x, end.y);
    return 0;
}
