#include <stdio.h>

int main(void) {
    int a[4] = {10, 20, 30, 40};
    int* p = a + 1;
    printf("%d\n", *(p + 1));
    return 0;
}
