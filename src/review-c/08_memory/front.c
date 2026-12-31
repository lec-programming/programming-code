#include <stdio.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

int main(void) {
    Node a = {1, NULL};
    Node b = {2, &a};
    Node c = {3, &b};
    for (Node* p = &c; p != NULL; p = p->next) {
        printf("%d ", p->value);
    }
    printf("\n");
    return 0;
}
