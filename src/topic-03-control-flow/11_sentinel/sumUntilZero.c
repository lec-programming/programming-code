#include <stdio.h>

int main(void) {
    int number = 0;
    int sum = 0;

    printf("수(0이면 끝): ");
    scanf("%d", &number);
    while (number != 0) {
        sum += number;
        printf("수(0이면 끝): ");
        scanf("%d", &number);
    }
    printf("합: %d\n", sum);
    return 0;
}
