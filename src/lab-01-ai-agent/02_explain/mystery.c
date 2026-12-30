#include <stdio.h>

int mystery(int n) {
    int result = 0;

    while (n > 0) {
        result = result * 10 + n % 10;
        n = n / 10;
    }
    return result;
}

int main(void) {
    printf("%d\n", mystery(1234));
    printf("%d\n", mystery(505));
    printf("%d\n", mystery(1200));
    return 0;
}
