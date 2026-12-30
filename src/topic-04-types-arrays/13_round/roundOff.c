#include <stdio.h>

int main(void) {
    double height = 172.7;

    printf("%d\n", (int) height);
    printf("%d\n", (int) (height + 0.5));
    printf("%.0f\n", height);
    return 0;
}
