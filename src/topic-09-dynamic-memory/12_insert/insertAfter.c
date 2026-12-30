#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node* next;
};

void insertAfter(struct Node* prev, int value) {
    struct Node* node = malloc(sizeof(struct Node));
    node->value = value;
    node->next = prev->next;
    prev->next = node;
}

int main(void) {
    struct Node last = {30, NULL};
    struct Node first = {10, &last};

    insertAfter(&first, 20);
    for (struct Node* p = &first; p != NULL; p = p->next) {
        printf("%d\n", p->value);
    }
    free(first.next);
    return 0;
}
