#include <stdio.h>

int main(void) {
    int numbers[4] = {10, 20, 30, 40};

    for (int i = 3; i >= 0; i--) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    return 0;
}
