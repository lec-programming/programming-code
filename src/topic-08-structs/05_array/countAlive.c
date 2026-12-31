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
    int alive = 0;

    for (int i = 0; i < 3; i++) {
        if (party[i].hp > 0) {
            alive++;
        }
    }
    printf("%d\n", alive);
    return 0;
}
