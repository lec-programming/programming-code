#include <stdio.h>

struct Node {
    int value;
    struct Node* next;
};

int main(void) {
    struct Node c = {3, NULL};
    struct Node b = {2, &c};
    struct Node a = {1, &b};
    a.next = b.next;
    for (struct Node* p = &a; p != NULL; p = p->next) {
        printf("%d ", p->value);
    }
    printf("\n");
    return 0;
}
