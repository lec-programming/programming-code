#include <stdio.h>

int main(void) {
    int temps[5] = {12, 15, 14, 18, 21};
    int days = 0;

    for (int i = 1; i < 5; i++) {
        if (temps[i] > temps[i - 1]) {
            days++;
        }
    }
    printf("전날보다 따뜻한 날: %d일\n", days);
    return 0;
}
