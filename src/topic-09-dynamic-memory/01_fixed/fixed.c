#include <stdio.h>

int main(void) {
    int scores[5] = {0};
    int count = 0;

    printf("몇 명? ");
    scanf("%d", &count);
    if (count > 5) {
        printf("다섯 명까지만 됩니다\n");
        return 1;
    }
    for (int i = 0; i < count; i++) {
        scanf("%d", &scores[i]);
    }
    printf("쓰지 않은 칸 %d개\n", 5 - count);
    return 0;
}
