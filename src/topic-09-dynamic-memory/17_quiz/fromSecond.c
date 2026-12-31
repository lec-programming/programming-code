#include <stdio.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

int main(void) {
    Node c = {3, NULL};
    Node b = {2, &c};
    Node a = {1, &b};
    int count = 0;
    for (Node* p = a.next; p != NULL; p = p->next) {
        count++;
    }
    printf("%d\n", count);
    return 0;
}
