#include <stdio.h>

int main(void) {
    // 10부터 20까지에서 처음 나오는 7의 배수를 찾는다.
    for (int i = 10; i <= 20; i++) {
        if (i % 7 == 0) {
            printf("%d를 찾았습니다.\n", i);
            break;  // 더 볼 필요가 없다
        }
    }
    printf("끝\n");
    return 0;
}
