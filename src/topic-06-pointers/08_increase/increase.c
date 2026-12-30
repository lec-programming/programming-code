#include <stdio.h>

int main(void) {
    int coins = 5;
    int *p = &coins;

    *p = *p + 1;
    printf("%d\n", coins);
    *p += 10;
    printf("%d\n", coins);
    (*p)++;
    printf("%d\n", coins);
    return 0;
}
