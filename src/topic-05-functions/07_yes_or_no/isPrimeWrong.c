#include <stdio.h>

int isPrime(int number) {
    for (int i = 2; i < number; i++) {
        if (number % i == 0) {
            return 0;
        } else {
            return 1;
        }
    }
    return 1;
}

int main(void) {
    printf("%d\n", isPrime(9));
    return 0;
}
