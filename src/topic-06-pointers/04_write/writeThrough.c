#include <stdio.h>

int main(void) {
    int age = 20;
    int* p = &age;

    *p = 21;
    printf("%d\n", age);
    age = 30;
    printf("%d\n", *p);
    return 0;
}
