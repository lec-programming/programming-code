#include <stdio.h>

int main(void) {
    int views = 2147483647;
    int sum = 10;

    // 일부러 틀리게 두었다. 경고는 나오지 않는다.
    printf("%d\n", views + 1);
    printf("%d\n", 0.1 + 0.2 == 0.3);
    printf("%d\n", (int) (1.15 * 100));
    printf("%.1f\n", (double) (sum / 4));
    printf("%d\n", '7' + 1);
    return 0;
}
