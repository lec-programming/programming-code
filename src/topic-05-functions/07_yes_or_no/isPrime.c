#include <stdio.h>

int isPrime(int number) {
    for (int i = 2; i < number; i++) {
        if (number % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    if (isPrime(9)) {
        printf("소수입니다.\n");
    } else {
        printf("소수가 아닙니다.\n");
    }
    return 0;
}
