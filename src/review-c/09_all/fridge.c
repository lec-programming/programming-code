#include <stdio.h>
#include <stdlib.h>

struct Food {
    char name[20];
    int days;
};

int isUrgent(struct Food* food) {
    return food->days <= 3;
}

int main(void) {
    int count;
    printf("몇 개? ");
    scanf("%d", &count);

    struct Food* foods = malloc(count * sizeof(struct Food));
    if (foods == NULL) {
        return 1;
    }
    for (int i = 0; i < count; i++) {
        scanf("%19s %d", foods[i].name, &foods[i].days);
    }
    for (int i = 0; i < count; i++) {
        if (isUrgent(&foods[i])) {
            printf("%s %d일 남음\n", foods[i].name, foods[i].days);
        }
    }
    free(foods);
    return 0;
}
