#include <stdio.h>

int main(void) {
    int value = 50;
    int *p = &value;

    printf("value:  %d\n", value);
    printf("&value: %p\n", &value);
    printf("p:      %p\n", p);
    printf("*p:     %d\n", *p);
    printf("&p:     %p\n", &p);
    return 0;
}
