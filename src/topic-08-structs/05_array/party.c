#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

int main(void) {
    Monster party[3] = {
        {"slime", 30, 5}, {"bat", 0, 3}, {"wolf", 45, 9}
    };

    printf("%s\n", party[2].name);
    party[1].hp = 12;
    printf("%s %d\n", party[1].name, party[1].hp);
    return 0;
}
