#include <stdio.h>

int main(void) {
    int number = 6;

    for (int i = 1; i <= number; i++) {
        if (number % i == 0) {
            printf("%d\n", i);
        }
    }
    return 0;
}
