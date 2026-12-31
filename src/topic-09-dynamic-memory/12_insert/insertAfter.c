#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

void insertAfter(Node* prev, int value) {
    Node* node = malloc(sizeof(Node));
    node->value = value;
    node->next = prev->next;
    prev->next = node;
}

int main(void) {
    Node last = {30, NULL};
    Node first = {10, &last};

    insertAfter(&first, 20);
    for (Node* p = &first; p != NULL; p = p->next) {
        printf("%d\n", p->value);
    }
    free(first.next);
    return 0;
}
