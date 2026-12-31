#include <stdio.h>
#include <stdlib.h>

int* makeNumber(int value) {
    int* made = malloc(sizeof(int));

    *made = value;
    return made;
}

int main(void) {
    int* p = makeNumber(7);

    printf("%d\n", *p);
    free(p);
    return 0;
}
