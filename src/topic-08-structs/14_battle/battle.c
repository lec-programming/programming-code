#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

void attack(struct Monster* from, struct Monster* to) {
    to->hp = to->hp - from->attack;
    if (to->hp < 0) {
        to->hp = 0;
    }
}

int main(void) {
    struct Monster hero = {"Mina", 30, 10};
    struct Monster slime = {"slime", 25, 8};

    while (hero.hp > 0 && slime.hp > 0) {
        attack(&hero, &slime);
        if (slime.hp > 0) {
            attack(&slime, &hero);
        }
        printf("%d %d\n", hero.hp, slime.hp);
    }
    return 0;
}
