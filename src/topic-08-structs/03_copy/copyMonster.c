#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

int main(void) {
    struct Monster first = {"slime", 30, 5};
    struct Monster second = first;

    second.hp = 50;
    second.name[0] = 'S';
    printf("%s %d\n", first.name, first.hp);
    printf("%s %d\n", second.name, second.hp);
    return 0;
}
