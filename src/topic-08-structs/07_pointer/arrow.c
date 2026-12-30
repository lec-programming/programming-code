#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

int main(void) {
    struct Monster slime = {"slime", 30, 5};
    struct Monster* p = &slime;

    (*p).hp = 20;
    printf("%d\n", slime.hp);
    p->hp = 10;
    printf("%d\n", slime.hp);
    return 0;
}
