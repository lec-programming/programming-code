#include <stdio.h>

void splitMinutes(int total, int* hour, int* minute) {
    *hour = total / 60;
    *minute = total % 60;
}

void addCoins(int* coins, int amount) {
    *coins = *coins + amount;
}

int main(void) {
    int hour = 0;
    int minute = 0;
    int coins = 10;
    int copy = coins;
    int a = 1;
    int b = 2;
    int* p = &a;

    splitMinutes(135, &minute, &hour);
    printf("%d시간 %d분\n", hour, minute);
    addCoins(&copy, 5);
    printf("%d\n", coins);
    *p = b;
    printf("%d %d\n", a, b);
    return 0;
}
