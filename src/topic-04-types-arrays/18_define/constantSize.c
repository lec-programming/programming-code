#include <stdio.h>
#define COUNT 3

int main(void) {
    int scores[COUNT] = {80, 95, 70};
    int sum = 0;

    for (int i = 0; i < COUNT; i++) {
        sum += scores[i];
    }
    printf("%d명의 합: %d\n", COUNT, sum);
    return 0;
}
