#include <stdio.h>

int addOne(int number) {
    return number + 1;
}

int main(void) {
    int number = 5;

    number = addOne(number);
    printf("main: %d\n", number);
    return 0;
}
