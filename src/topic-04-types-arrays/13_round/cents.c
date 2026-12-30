#include <stdio.h>

int main(void) {
    double dollars = 1.15;

    printf("%d센트\n", (int) (dollars * 100));
    printf("%d센트\n", (int) (dollars * 100 + 0.5));
    return 0;
}
