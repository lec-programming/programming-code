#include <stdio.h>
#include <string.h>

struct Monster {
    char name[8];
    int hp;
};

struct Monster makeMonster(char* name, int level) {
    struct Monster made = {"", 0};
    strcpy(made.name, name);
    made.hp = level * 10;
    return made;
}

int main(void) {
    struct Monster boss = makeMonster("dragon", 9);

    printf("%s %d\n", boss.name, boss.hp);
    return 0;
}
