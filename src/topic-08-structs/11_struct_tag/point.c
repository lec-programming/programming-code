#include <stdio.h>

struct Point {
    int x;
    int y;
};

int main(void) {
    struct Point start = {2, 3};
    struct Point end = start;

    end.x = end.x + 4;
    printf("(%d, %d)\n", start.x, start.y);
    printf("(%d, %d)\n", end.x, end.y);
    return 0;
}
