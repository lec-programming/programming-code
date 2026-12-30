#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

int main(void) {
    struct Monster party[3] = {
        {"slime", 30, 5}, {"bat", 0, 3}, {"wolf", 45, 9}
    };

    for (struct Monster* p = party; p < party + 3; p++) {
        p->hp = p->hp + 5;
    }
    printf("%d %d %d\n", party[0].hp, party[1].hp, party[2].hp);
    return 0;
}
