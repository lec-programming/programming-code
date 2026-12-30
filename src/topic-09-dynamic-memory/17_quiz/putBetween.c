#include <stdio.h>

struct Node {
    int value;
    struct Node* next;
};

int main(void) {
    struct Node b = {2, NULL};
    struct Node a = {1, &b};
    struct Node x = {9, a.next};
    a.next = &x;
    for (struct Node* p = &a; p != NULL; p = p->next) {
        printf("%d ", p->value);
    }
    printf("\n");
    return 0;
}
