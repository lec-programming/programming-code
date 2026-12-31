#include <stdio.h>

typedef struct {
    char grade;
    int price;
} Weapon;

int main(void) {
    Weapon sword = {'A', 300};

    printf("%zu\n", sizeof(sword.grade));
    printf("%zu\n", sizeof(sword.price));
    printf("%zu\n", sizeof(sword));
    return 0;
}
