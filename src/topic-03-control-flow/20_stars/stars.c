#include <stdio.h>

int main(void) {
    for (int row = 1; row <= 3; row++) {
        for (int i = 1; i <= row; i++) {
            printf("*");
        }
        printf("\n");  // 한 줄을 다 찍었다
    }
    return 0;
}
