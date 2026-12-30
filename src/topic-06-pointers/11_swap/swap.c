#include <stdio.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int left = 5;
    int right = 3;

    swap(&left, &right);
    printf("%d %d\n", left, right);
    return 0;
}
