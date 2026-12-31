#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

Node* addFront(Node* head, int value) {
    Node* node = malloc(sizeof(Node));
    node->value = value;
    node->next = head;
    return node;
}

int main(void) {
    Node* head = NULL;

    head = addFront(head, 30);
    head = addFront(head, 20);
    head = addFront(head, 10);
    printf("%d\n", head->value);
    printf("%d\n", head->next->value);
    return 0;
}
