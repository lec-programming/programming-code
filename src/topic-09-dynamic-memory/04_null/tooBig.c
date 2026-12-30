#include <stdio.h>
#include <stdlib.h>

int main(void) {
    long long size = 1000000000000000;
    char* p = malloc(size);

    if (p == NULL) {
        printf("빌리지 못했습니다\n");
        return 1;
    }
    p[0] = 'A';
    printf("%c\n", p[0]);
    free(p);
    return 0;
}
