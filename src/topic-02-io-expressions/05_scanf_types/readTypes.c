#include <stdio.h>

int main(void) {
    int month = 0;
    int day = 0;
    double height = 0.0;

    printf("생일의 월과 일: ");
    scanf("%d %d", &month, &day);  // 빈칸이나 엔터로 나눠 친다

    printf("키(cm): ");
    scanf("%lf", &height);  // double을 받을 때는 %lf

    printf("%d월 %d일, %.1fcm\n", month, day, height);
    return 0;
}
