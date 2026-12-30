#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node* next;
};

struct Node* addFront(struct Node* head, int value) {
    struct Node* node = malloc(sizeof(struct Node));
    node->value = value;
    node->next = head;
    return node;
}

int main(void) {
    struct Node* head = NULL;

    head = addFront(head, 30);
    head = addFront(head, 20);
    head = addFront(head, 10);
    printf("%d\n", head->value);
    printf("%d\n", head->next->value);
    return 0;
}
