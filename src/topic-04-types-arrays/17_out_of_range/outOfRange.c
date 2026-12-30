#include <stdio.h>

int main(void) {
    int scores[5] = {80, 95, 70, 100, 65};

    // 일부러 틀리게 두었다. 배열에 없는 칸까지 읽는다.
    for (int i = 0; i <= 5; i++) {
        printf("%d번: %d점\n", i, scores[i]);
    }
    return 0;
}
