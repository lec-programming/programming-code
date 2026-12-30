#include <stdio.h>

void clearFirst(int a[]) {
    a[0] = 0;
}

int main(void) {
    int scores[2] = {7, 8};
    clearFirst(scores);
    printf("%d %d\n", scores[0], scores[1]);
    return 0;
}
