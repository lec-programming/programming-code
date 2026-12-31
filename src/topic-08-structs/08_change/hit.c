#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

void hit(Monster* target, int damage) {
    target->hp = target->hp - damage;
}

int main(void) {
    Monster slime = {"slime", 30, 5};

    hit(&slime, 8);
    printf("%s %d\n", slime.name, slime.hp);
    return 0;
}
