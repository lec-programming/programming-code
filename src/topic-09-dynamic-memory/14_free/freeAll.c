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

void freeAll(struct Node* head) {
    while (head != NULL) {
        struct Node* next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    struct Node* head = addFront(NULL, 20);
    head = addFront(head, 10);

    printf("%d %d\n", head->value, head->next->value);
    freeAll(head);
    head = NULL;
    return 0;
}
