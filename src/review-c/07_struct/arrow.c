#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

void hit(Monster* m) {
    m->hp = m->hp - 30;
}

int main(void) {
    Monster slime = {"slime", 100, 5};
    hit(&slime);
    printf("%d\n", slime.hp);
    return 0;
}
