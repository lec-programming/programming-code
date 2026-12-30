#include <stdio.h>

int main(void) {
    int apples = 7;
    double people = 2;
    int each = apples / people;

    printf("%d\n", apples / 2);
    printf("%.1f\n", apples / people);
    printf("%d\n", each);
    return 0;
}
