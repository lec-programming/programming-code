#include <stdio.h>

struct Item {
    char grade;
    int price;
};

int main(void) {
    struct Item sword = {'A', 300};

    printf("%zu\n", sizeof(sword.grade));
    printf("%zu\n", sizeof(sword.price));
    printf("%zu\n", sizeof(sword));
    return 0;
}
