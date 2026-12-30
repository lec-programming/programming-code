#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Monster {
    char name[8];
    int hp;
};

int main(void) {
    struct Monster* p = malloc(sizeof(struct Monster));

    strcpy(p->name, "slime");
    p->hp = 30;
    p->hp = p->hp - 8;
    printf("%s %d\n", p->name, p->hp);
    free(p);
    return 0;
}
