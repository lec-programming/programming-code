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
    Monster party[3] = {
        {"slime", 30, 5}, {"bat", 12, 3}, {"wolf", 45, 9}
    };

    hit(&party[1], 8);
    printf("%s %d\n", party[0].name, party[0].hp);
    printf("%s %d\n", party[1].name, party[1].hp);
    return 0;
}
