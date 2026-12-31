#include <stdio.h>

int main(void) {
    int a[3] = {2, 8, 5};
    printf("%d\n", a[a[0]]);
    return 0;
}
