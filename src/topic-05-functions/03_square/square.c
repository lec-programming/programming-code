#include <stdio.h>

int square(int number) {
    return number * number;
}

int main(void) {
    int area = square(7);

    printf("%d\n", area);
    return 0;
}
