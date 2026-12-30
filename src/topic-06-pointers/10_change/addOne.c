#include <stdio.h>

void addOne(int* number) {
    *number = *number + 1;
}

int main(void) {
    int score = 5;

    addOne(&score);
    printf("%d\n", score);
    return 0;
}
