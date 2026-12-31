#include <stdio.h>

typedef struct {
    int price;
    int count;
} Item;

int main(void) {
    Item cart[2] = {{100, 3}, {500, 1}};
    printf("%d\n", cart[0].price * cart[0].count);
    return 0;
}
