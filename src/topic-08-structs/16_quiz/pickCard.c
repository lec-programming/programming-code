#include <stdio.h>

struct Item {
    int price;
    int count;
};

int main(void) {
    struct Item cart[2] = {{100, 3}, {500, 1}};
    printf("%d\n", cart[0].price * cart[0].count);
    return 0;
}
