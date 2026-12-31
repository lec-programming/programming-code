#include <stdio.h>

int sign(int n) {
    if (n < 0) {
        return -1;
    }
    return 1;
}

int main(void) {
    printf("%d\n", sign(-3));
    return 0;
}
