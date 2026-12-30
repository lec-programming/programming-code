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

void removeNext(struct Node* prev) {
    struct Node* old = prev->next;
    prev->next = old->next;
    free(old);
}

int main(void) {
    struct Node* head = addFront(NULL, 30);
    head = addFront(head, 20);
    head = addFront(head, 10);

    removeNext(head);
    printf("%d\n", head->value);
    printf("%d\n", head->next->value);
    free(head->next);
    free(head);
    return 0;
}
