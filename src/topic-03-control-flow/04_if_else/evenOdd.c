#include <stdio.h>

int main(void) {
    int number = 0;

    printf("정수: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("짝수입니다.\n");
    } else {
        printf("홀수입니다.\n");
    }
    return 0;
}
