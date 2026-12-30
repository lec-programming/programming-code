#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

void printMonster(struct Monster target) {
    printf("%s %d\n", target.name, target.hp);
}

int main(void) {
    struct Monster slime = {"slime", 30, 5};
    struct Monster bat = {"bat", 12, 3};

    printMonster(slime);
    printMonster(bat);
    return 0;
}
