#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

void hit(struct Monster* target, int damage) {
    target->hp = target->hp - damage;
}

int main(void) {
    struct Monster slime = {"slime", 30, 5};

    hit(&slime, 8);
    printf("%s %d\n", slime.name, slime.hp);
    return 0;
}
