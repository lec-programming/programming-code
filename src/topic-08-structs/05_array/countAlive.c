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
    int alive = 0;

    for (int i = 0; i < 3; i++) {
        if (party[i].hp > 0) {
            alive++;
        }
    }
    printf("%d\n", alive);
    return 0;
}
