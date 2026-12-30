#include <stdio.h>

struct Node {
    int value;
    struct Node* next;
};

int main(void) {
    struct Node second = {20, NULL};
    struct Node first = {10, &second};

    printf("%d\n", first.value);
    printf("%d\n", first.next->value);
    first.next->value = 25;
    printf("%d\n", second.value);
    return 0;
}
