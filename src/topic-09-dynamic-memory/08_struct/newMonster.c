#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

int main(void) {
    Monster* p = malloc(sizeof(Monster));

    strcpy(p->name, "slime");
    p->hp = 30;
    p->attack = 5;
    p->hp = p->hp - 8;
    printf("%s %d\n", p->name, p->hp);
    free(p);
    return 0;
}
