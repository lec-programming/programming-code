#include <stdio.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

int main(void) {
    Node second = {20, NULL};
    Node first = {10, &second};

    printf("%d\n", first.value);
    printf("%d\n", first.next->value);
    first.next->value = 25;
    printf("%d\n", second.value);
    return 0;
}
