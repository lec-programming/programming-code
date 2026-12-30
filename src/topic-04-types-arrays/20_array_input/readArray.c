#include <stdio.h>

int main(void) {
    int ages[3] = {0};

    for (int i = 0; i < 3; i++) {
        printf("%d번 나이: ", i);
        scanf("%d", &ages[i]);
    }
    printf("%d %d %d\n", ages[0], ages[1], ages[2]);
    return 0;
}
