#include <stdio.h>

void reverse(int* numbers, int count) {
    int* left = numbers;
    int* right = numbers + count - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main(void) {
    int cards[5] = {1, 2, 3, 4, 5};

    reverse(cards, 5);
    printf("%d %d %d\n", cards[0], cards[2], cards[4]);
    return 0;
}
