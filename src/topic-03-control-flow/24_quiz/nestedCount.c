#include <stdio.h>

int main(void) {
    int count = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
