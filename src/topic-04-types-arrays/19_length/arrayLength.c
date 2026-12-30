#include <stdio.h>

int main(void) {
    int scores[] = {80, 95, 70, 100, 65};
    int length = sizeof(scores) / sizeof(scores[0]);

    printf("전체: %zu바이트\n", sizeof(scores));
    printf("한 칸: %zu바이트\n", sizeof(scores[0]));
    printf("칸 수: %d\n", length);
    return 0;
}
