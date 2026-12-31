#include <stdio.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

int main(void) {
    Node c = {3, NULL};
    Node b = {2, &c};
    Node a = {1, &b};
    a.next = b.next;
    for (Node* p = &a; p != NULL; p = p->next) {
        printf("%d ", p->value);
    }
    printf("\n");
    return 0;
}
