#include <stdio.h>

int main(void) {
    int a[3] = {10, 50, 90};
    printf("%d %d\n", *a + 1, *(a + 1));
    return 0;
}
