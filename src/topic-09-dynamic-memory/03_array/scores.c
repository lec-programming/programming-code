#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int count = 0;
    int total = 0;

    printf("몇 명? ");
    scanf("%d", &count);
    int* scores = malloc(count * sizeof(int));

    for (int i = 0; i < count; i++) {
        scanf("%d", &scores[i]);
        total = total + scores[i];
    }
    printf("합 %d\n", total);
    free(scores);
    return 0;
}
