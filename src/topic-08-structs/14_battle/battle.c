#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

void attack(Monster* from, Monster* to) {
    to->hp = to->hp - from->attack;
    if (to->hp < 0) {
        to->hp = 0;
    }
}

int main(void) {
    Monster hero = {"Mina", 30, 10};
    Monster slime = {"slime", 25, 8};

    while (hero.hp > 0 && slime.hp > 0) {
        attack(&hero, &slime);
        if (slime.hp > 0) {
            attack(&slime, &hero);
        }
        printf("%d %d\n", hero.hp, slime.hp);
    }
    return 0;
}
