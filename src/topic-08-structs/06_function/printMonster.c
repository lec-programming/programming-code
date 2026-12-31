#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

void printMonster(Monster target) {
    printf("%s %d\n", target.name, target.hp);
}

int main(void) {
    Monster slime = {"slime", 30, 5};
    Monster bat = {"bat", 12, 3};

    printMonster(slime);
    printMonster(bat);
    return 0;
}
