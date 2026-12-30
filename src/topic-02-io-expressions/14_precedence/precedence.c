#include <stdio.h>

int main(void) {
    printf("%d\n", 2 + 3 * 4);    // 곱셈 먼저
    printf("%d\n", (2 + 3) * 4);  // 괄호 먼저
    printf("%d\n", 20 - 5 - 3);   // 순위가 같으면 왼쪽부터

    int korean = 80;
    int math = 90;
    printf("틀린 평균: %d\n", korean + math / 2);
    printf("맞는 평균: %d\n", (korean + math) / 2);
    return 0;
}
