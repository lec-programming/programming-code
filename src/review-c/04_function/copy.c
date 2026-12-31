#include <stdio.h>

void addTen(int n) {
    n = n + 10;
}

int main(void) {
    int x = 5;
    addTen(x);
    printf("%d\n", x);
    return 0;
}
