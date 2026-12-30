#include <stdio.h>

int main(void) {
    for (double x = 0; x != 1.0; x += 0.1) {
        printf("%.1f ", x);
        if (x > 1.25) {
            break;
        }
    }
    printf("\n");
    return 0;
}
