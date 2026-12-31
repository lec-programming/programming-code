#include <stdio.h>

int bigger(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main(void) {
    printf("%d\n", bigger(3, bigger(9, 4)));
    return 0;
}
