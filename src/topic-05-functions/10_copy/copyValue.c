#include <stdio.h>

void addOne(int number) {
    number = number + 1;
    printf("addOne: %d\n", number);
}

int main(void) {
    int number = 5;

    addOne(number);
    printf("main: %d\n", number);
    return 0;
}
