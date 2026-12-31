#include <stdio.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

int main(void) {
    Node last = {30, NULL};
    Node first = {10, &last};
    Node node = {20, NULL};
    int count = 0;

    first.next = &node;
    node.next = first.next;

    for (Node* p = &first; p != NULL && count < 5; p = p->next) {
        printf("%d\n", p->value);
        count = count + 1;
    }
    return 0;
}
