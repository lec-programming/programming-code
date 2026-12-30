#include <stdio.h>

int main(void) {
    int original[3] = {1, 2, 3};
    int copy[3] = {0};

    for (int i = 0; i < 3; i++) {
        copy[i] = original[i];
    }
    copy[0] = 9;
    printf("%d %d\n", original[0], copy[0]);
    return 0;
}
