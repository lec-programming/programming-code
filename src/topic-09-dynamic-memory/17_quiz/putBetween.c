#include <stdio.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

int main(void) {
    Node b = {2, NULL};
    Node a = {1, &b};
    Node x = {9, a.next};
    a.next = &x;
    for (Node* p = &a; p != NULL; p = p->next) {
        printf("%d ", p->value);
    }
    printf("\n");
    return 0;
}
