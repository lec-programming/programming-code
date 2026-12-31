#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int* scores = malloc(2 * sizeof(int));

    scores[0] = 70;
    scores[1] = 80;
    int* bigger = realloc(scores, 4 * sizeof(int));
    if (bigger == NULL) {
        free(scores);
        return 1;
    }
    scores = bigger;
    scores[2] = 90;
    printf("%d %d %d\n", scores[0], scores[1], scores[2]);
    free(scores);
    return 0;
}
