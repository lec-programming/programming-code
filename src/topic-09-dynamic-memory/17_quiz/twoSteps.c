#include <stdio.h>

struct Node {
    int value;
    struct Node* next;
};

int main(void) {
    struct Node c = {3, NULL};
    struct Node b = {2, &c};
    struct Node a = {1, &b};
    printf("%d\n", a.next->next->value);
    return 0;
}
