#include <stdio.h>

int main(void) {
    int coins = 1;
    int* p = &coins;
    int* q = p;

    coins++;
    printf("%d %d %d\n", coins, *p, *q);
    *q = *q + 2;
    printf("%d %d %d\n", coins, *p, *q);
    return 0;
}
