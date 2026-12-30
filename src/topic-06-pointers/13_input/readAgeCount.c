#include <stdio.h>

int readAge(int* age) {
    printf("나이: ");
    int count = scanf("%d", age);
    return count == 1 && *age >= 0;
}

int main(void) {
    int age = 0;

    if (readAge(&age)) {
        printf("%d살입니다.\n", age);
    } else {
        printf("잘못 쳤습니다.\n");
    }
    return 0;
}
