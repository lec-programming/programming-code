#include <stdio.h>

// 1부터 5까지 더하려는 프로그램. 일부러 틀리게 두었다.
int main(void) {
    int sum = 0;

    for (int i = 1; i <= 5; i++) {
        sum = 0;
        sum += i;
    }
    printf("합: %d\n", sum);
    return 0;
}
