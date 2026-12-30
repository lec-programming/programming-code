#include <stdio.h>

int main(void) {
    printf("%d\n", 5 / 2);
    printf("%.1f\n", 5 / 2.0);
    printf("%.1f\n", (double) 5 / 2);
    printf("%.1f\n", (double) (5 / 2));
    printf("%c\n", 65 + 2);
    printf("%d\n", (int) 3.99);
    return 0;
}
