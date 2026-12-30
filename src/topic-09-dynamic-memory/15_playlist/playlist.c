#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Song {
    char title[8];
    struct Song* next;
};

struct Song* addFront(struct Song* head, char* title) {
    struct Song* song = malloc(sizeof(struct Song));
    strcpy(song->title, title);
    song->next = head;
    return song;
}

void printAll(struct Song* head) {
    for (struct Song* p = head; p != NULL; p = p->next) {
        printf("%s ", p->title);
    }
    printf("\n");
}

void freeAll(struct Song* head) {
    while (head != NULL) {
        struct Song* next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    struct Song* list = NULL;

    list = addFront(list, "Dawn");
    list = addFront(list, "Blue");
    list = addFront(list, "Apple");
    printAll(list);

    list->next = addFront(list->next, "Rain");
    printAll(list);
    freeAll(list);
    return 0;
}
