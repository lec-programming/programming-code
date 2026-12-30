#include <stdio.h>

int main(void) {
    int point = 10;

    point += 5;  // point = point + 5
    point -= 3;  // point = point - 3
    point *= 4;  // point = point * 4
    point /= 5;  // point = point / 5
    point %= 6;  // point = point % 6

    printf("point: %d\n", point);
    return 0;
}
