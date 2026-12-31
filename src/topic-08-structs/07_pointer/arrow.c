#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

int main(void) {
    Monster slime = {"slime", 30, 5};
    Monster* p = &slime;

    (*p).hp = 20;
    printf("%d\n", slime.hp);
    p->hp = 10;
    printf("%d\n", slime.hp);
    return 0;
}
