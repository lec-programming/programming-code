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

void freeAll(Node* head) {
    while (head != NULL) {
        Node* next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    Node* head = addFront(NULL, 20);
    head = addFront(head, 10);

    printf("%d %d\n", head->value, head->next->value);
    freeAll(head);
    head = NULL;
    return 0;
}
