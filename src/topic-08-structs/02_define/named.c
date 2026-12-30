#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

int main(void) {
    struct Monster bat = {.name = "bat", .attack = 3};

    printf("%s %d %d\n", bat.name, bat.hp, bat.attack);
    bat.hp = 12;
    printf("%s %d %d\n", bat.name, bat.hp, bat.attack);
    return 0;
}
