#include <stdio.h>

int main(void) {
    int age = 20;
    int* p = &age;

    printf("%p\n", &age);
    printf("%p\n", p);
    printf("%d\n", *p);
    return 0;
}
