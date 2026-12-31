#include <stdio.h>

void addTenTo(int* p) {
    *p = *p + 10;
}

int main(void) {
    int x = 5;
    addTenTo(&x);
    printf("%d\n", x);
    return 0;
}
