#include <stdio.h>

int main(void) {
    int n = 15;
    if (n % 3 == 0) {
        printf("3 ");
    }
    if (n % 5 == 0) {
        printf("5 ");
    }
    printf("끝\n");
    return 0;
}
