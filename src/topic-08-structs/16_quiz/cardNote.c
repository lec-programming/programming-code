#include <stdio.h>

typedef struct {
    int price;
    int count;
} Item;

int main(void) {
    Item cart[2] = {{100, 3}, {500, 1}};
    Item* p = &cart[1];
    p->price = 0;
    printf("%d %d\n", cart[0].price, cart[1].price);
    return 0;
}
