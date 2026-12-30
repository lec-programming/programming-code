#include <stdio.h>

struct Point {
    int x;
    int y;
};

int main(void) {
    struct Point line[2] = {{0, 0}, {3, 4}};
    printf("%d\n", line[1].x + line[1].y);
    return 0;
}
