#include <stdio.h>

struct Node {
    int value;
    struct Node* next;
};

int main(void) {
    struct Node last = {30, NULL};
    struct Node first = {10, &last};
    struct Node node = {20, NULL};
    int count = 0;

    first.next = &node;
    node.next = first.next;

    for (struct Node* p = &first; p != NULL && count < 5; p = p->next) {
        printf("%d\n", p->value);
        count = count + 1;
    }
    return 0;
}
