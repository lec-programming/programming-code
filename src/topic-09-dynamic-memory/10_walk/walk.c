#include <stdio.h>

struct Node {
    int value;
    struct Node* next;
};

int main(void) {
    struct Node third = {30, NULL};
    struct Node second = {20, &third};
    struct Node first = {10, &second};

    for (struct Node* p = &first; p != NULL; p = p->next) {
        printf("%d\n", p->value);
    }
    return 0;
}
