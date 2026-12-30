#include <stdio.h>

int main(void) {
    int age = 20;
    int *p = NULL;

    if (p == NULL) {
        printf("가리키는 곳이 없습니다.\n");
    }
    p = &age;
    if (p != NULL) {
        printf("%d\n", *p);
    }
    return 0;
}
