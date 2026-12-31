#include <stdio.h>

int find(int n) {
    for (int i = 1; i <= n; i++) {
        if (i * i >= n) {
            return i;
        }
    }
    return 0;
}

int main(void) {
    printf("%d\n", find(10));
    return 0;
}
