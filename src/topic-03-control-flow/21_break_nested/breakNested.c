#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 2; i++) {
        for (int j = 1; j <= 3; j++) {
            if (j == 2) {
                break;
            }
            printf("i: %d, j: %d\n", i, j);
        }
    }
    printf("끝\n");
    return 0;
}
