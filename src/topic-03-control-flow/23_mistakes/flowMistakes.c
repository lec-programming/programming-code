#include <stdio.h>

int main(void) {
    int sum = 0;
    int count = 0;

    // 일부러 틀리게 두었다. 경고는 나오지 않는다.
    for (int i = 1; i < 4; i++) {
        count = 0;
        sum = sum + i;
        count = count + 1;
    }
    printf("1부터 4까지의 합 %d\n", sum);
    printf("더한 횟수 %d\n", count);
    return 0;
}
