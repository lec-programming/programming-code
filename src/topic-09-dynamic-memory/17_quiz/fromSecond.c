#include <stdio.h>

struct Node {
    int value;
    struct Node* next;
};

int main(void) {
    struct Node c = {3, NULL};
    struct Node b = {2, &c};
    struct Node a = {1, &b};
    int count = 0;
    for (struct Node* p = a.next; p != NULL; p = p->next) {
        count++;
    }
    printf("%d\n", count);
    return 0;
}
