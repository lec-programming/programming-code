#include <stdio.h>

int main(void) {
    int temps[4] = {-3, -8, -1, -5};
    int max = 0;
    int sum = 0;

    // 일부러 틀리게 두었다. 경고는 나오지 않는다.
    for (int i = 1; i < 4; i++) {
        sum = sum + temps[i];
        if (temps[i] > max) {
            max = temps[i];
        }
    }
    printf("둘째 날 %d도\n", temps[2]);
    printf("합계 %d도\n", sum);
    printf("가장 높은 기온 %d도\n", max);
    return 0;
}
