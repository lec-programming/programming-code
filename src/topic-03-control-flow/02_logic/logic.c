#include <stdio.h>

int main(void) {
    int age = 15;

    int teen = age >= 13 && age <= 18;    // 둘 다 맞아야 1
    int discount = age < 8 || age >= 65;  // 하나만 맞아도 1

    printf("청소년: %d\n", teen);
    printf("할인: %d\n", discount);
    printf("할인 아님: %d\n", !discount);  // 1과 0을 뒤집는다
    return 0;
}
