#include <stdio.h>

struct Item {
    int price;
    int count;
};

int main(void) {
    struct Item cart[2] = {{100, 3}, {500, 1}};
    struct Item* p = &cart[1];
    p->price = 0;
    printf("%d %d\n", cart[0].price, cart[1].price);
    return 0;
}
