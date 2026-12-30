#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 6; i++) {
        if (i % 3 == 0) {
            continue;  // 3의 배수는 건너뛴다
        }
        printf("%d\n", i);
    }
    printf("끝\n");
    return 0;
}
