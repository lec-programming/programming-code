#include <stdio.h>
#include <string.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

Monster makeMonster(char* name, int level) {
    Monster made = {"", 0, 0};
    strcpy(made.name, name);
    made.hp = level * 10;
    made.attack = level;
    return made;
}

int main(void) {
    Monster boss = makeMonster("dragon", 9);

    printf("%s %d\n", boss.name, boss.hp);
    return 0;
}
