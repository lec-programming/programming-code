#include <stdio.h>

int main(void) {
    int number = 0;
    int count = 0;

    printf("정수: ");
    scanf("%d", &number);

    while (number > 0) {
        number /= 10;  // 끝자리를 버린다
        count++;
    }
    printf("%d자리입니다.\n", count);
    return 0;
}
