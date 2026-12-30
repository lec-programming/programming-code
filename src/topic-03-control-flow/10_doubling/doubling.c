#include <stdio.h>

int main(void) {
    int layers = 1;  // 종이가 몇 겹인가
    int folds = 0;   // 몇 번 접었는가

    while (layers < 20) {
        layers *= 2;
        folds++;
    }
    printf("%d번 접으면 %d겹입니다.\n", folds, layers);
    return 0;
}
