#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int count = 0;

    printf("몇 칸? ");
    scanf("%d", &count);
    int* numbers = malloc(count);

    for (int i = 0; i < count; i++) {
        numbers[i] = i * 10;
    }
    printf("마지막 칸 %d\n", numbers[count - 1]);
    free(numbers);
    return 0;
}
