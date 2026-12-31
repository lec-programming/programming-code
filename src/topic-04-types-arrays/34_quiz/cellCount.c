#include <stdio.h>

int main(void) {
    int a[6] = {0};
    printf("%zu\n", sizeof(a) / sizeof(a[0]));
    return 0;
}
