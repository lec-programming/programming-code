#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

int main(void) {
    struct Monster slime = {"slime", 30, 5};

    printf("%s %d\n", slime.name, slime.hp);
    slime.hp = slime.hp - 8;
    printf("%s %d\n", slime.name, slime.hp);
    return 0;
}
