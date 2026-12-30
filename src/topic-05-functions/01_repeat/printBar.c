#include <stdio.h>

void printBar(int length) {
    for (int i = 0; i < length; i++) {
        printf("*");
    }
    printf("\n");
}

int main(void) {
    printBar(2);
    printBar(4);
    printBar(1);
    return 0;
}
