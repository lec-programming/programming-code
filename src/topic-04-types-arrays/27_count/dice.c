#include <stdio.h>

int main(void) {
    int rolls[6] = {3, 5, 3, 1, 3, 5};
    int count[7] = {0};

    for (int i = 0; i < 6; i++) {
        count[rolls[i]]++;
    }
    printf("3은 %d번 나왔습니다.\n", count[3]);
    return 0;
}
