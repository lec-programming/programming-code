#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

int main(void) {
    Monster bat = {.name = "bat", .attack = 3};

    printf("%s %d %d\n", bat.name, bat.hp, bat.attack);
    bat.hp = 12;
    printf("%s %d %d\n", bat.name, bat.hp, bat.attack);
    return 0;
}
