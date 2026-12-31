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

Node* removeFront(Node* head) {
    if (head == NULL) {
        return NULL;
    }
    Node* next = head->next;
    free(head);
    return next;
}

int main(void) {
    Node* head = addFront(NULL, 20);
    head = addFront(head, 10);

    head = removeFront(head);
    printf("%d\n", head->value);
    head = removeFront(head);
    printf("%d\n", head == NULL);
    return 0;
}
