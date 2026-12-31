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

void removeNext(Node* prev) {
    Node* old = prev->next;
    prev->next = old->next;
    free(old);
}

int main(void) {
    Node* head = addFront(NULL, 30);
    head = addFront(head, 20);
    head = addFront(head, 10);

    removeNext(head);
    printf("%d\n", head->value);
    printf("%d\n", head->next->value);
    free(head->next);
    free(head);
    return 0;
}
