#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Song {
    char title[8];
    struct Song* next;
} Song;

Song* addFront(Song* head, char* title) {
    Song* song = malloc(sizeof(Song));
    strcpy(song->title, title);
    song->next = head;
    return song;
}

void printAll(Song* head) {
    for (Song* p = head; p != NULL; p = p->next) {
        printf("%s ", p->title);
    }
    printf("\n");
}

void freeAll(Song* head) {
    while (head != NULL) {
        Song* next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    Song* list = NULL;

    list = addFront(list, "Dawn");
    list = addFront(list, "Blue");
    list = addFront(list, "Apple");
    printAll(list);

    list->next = addFront(list->next, "Rain");
    printAll(list);
    freeAll(list);
    return 0;
}
