#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int* p = malloc(sizeof(int));

    *p = 7;
    free(p);
    p = malloc(sizeof(int));
    *p = 9;
    printf("%d\n", *p);
    free(p);
    p = NULL;
    return 0;
}
