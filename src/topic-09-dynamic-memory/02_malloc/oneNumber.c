#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int* p = malloc(sizeof(int));

    *p = 7;
    printf("%d\n", *p);
    *p = *p + 1;
    printf("%d\n", *p);
    free(p);
    return 0;
}
