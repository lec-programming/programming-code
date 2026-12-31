#include <stdio.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

int main(void) {
    Node third = {30, NULL};
    Node second = {20, &third};
    Node first = {10, &second};

    for (Node* p = &first; p != NULL; p = p->next) {
        printf("%d\n", p->value);
    }
    return 0;
}
