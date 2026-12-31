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

Song* findSong(Song* head, char* title) {
    for (Song* p = head; p != NULL; p = p->next) {
        if (strcmp(p->title, title) == 0) {
            return p;
        }
    }
    return NULL;
}

int main(void) {
    Song* list = addFront(NULL, "Dawn");
    list = addFront(list, "Blue");

    Song* found = findSong(list, "Dawn");
    if (found != NULL) {
        printf("%s 찾음\n", found->title);
    }
    if (findSong(list, "Rain") == NULL) {
        printf("Rain 없음\n");
    }

    free(list->next);
    free(list);
    return 0;
}
