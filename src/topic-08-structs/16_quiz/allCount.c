#include <stdio.h>

struct Item {
    int price;
    int count;
};

int main(void) {
    struct Item cart[3] = {{100, 2}, {300, 1}, {50, 4}};
    int total = 0;
    for (int i = 0; i < 3; i++) {
        total = total + cart[i].count;
    }
    printf("%d\n", total);
    return 0;
}
