#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

int main(void) {
    Monster party[2] = {{"slime", 5, 30}, {"bat", 12, 3}};
    Monster boss = party[1];
    Monster* p = &party[0];

    printf("%d\n", party[0].hp);
    boss.hp = 50;
    printf("%s %d\n", boss.name, party[1].hp);
    *p = party[1];
    printf("%s %s\n", p->name, party[0].name);
    return 0;
}
