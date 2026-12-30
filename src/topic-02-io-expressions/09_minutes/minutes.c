#include <stdio.h>

int main(void) {
    int total = 0;

    printf("영화 길이(분): ");
    scanf("%d", &total);

    int hours = total / 60;    // 60분이 몇 번 들어 있는가
    int minutes = total % 60;  // 그러고 남은 분
    printf("%d시간 %d분\n", hours, minutes);
    return 0;
}
