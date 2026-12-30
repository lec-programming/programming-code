#include <stdio.h>

int main(void) {
    for (int i = 0; i < 10; i++) {
        printf("%.1f ", i / 10.0);
    }
    printf("\n");
    return 0;
}
