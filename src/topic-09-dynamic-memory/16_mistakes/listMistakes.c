#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

Node* addFront(Node* head, int value) {
    Node* node = malloc(sizeof(Node));
    node->value = value;
    node->next = head;
    return node;
}

int main(void) {
    Node* head = addFront(NULL, 20);
    int count = 0;

    addFront(head, 10);
    printf("맨 앞 %d\n", head->value);

    while (head != NULL) {
        count = count + 1;
        head = head->next;
    }
    printf("노드 %d개\n", count);
    printf("비었나요? %d\n", head == NULL);
    return 0;
}
