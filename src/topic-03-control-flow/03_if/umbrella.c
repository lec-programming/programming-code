#include <stdio.h>

int main(void) {
    int rain = 0;

    printf("비 올 확률(%%): ");
    scanf("%d", &rain);

    if (rain >= 60) {
        printf("우산을 챙기세요.\n");
    }
    printf("다녀오세요.\n");
    return 0;
}
