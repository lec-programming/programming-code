#include <stdio.h>

// 일부러 순서를 틀리게 두었다. 고친 것은 옆의 grade.c에 있다.
int main(void) {
    int score = 95;

    if (score >= 70) {
        printf("C\n");
    } else if (score >= 80) {
        printf("B\n");
    } else if (score >= 90) {
        printf("A\n");
    } else {
        printf("F\n");
    }
    return 0;
}
