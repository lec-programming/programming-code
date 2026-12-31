#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

void showAll(Monster* party, int count) {
    for (int i = 0; i < count; i++) {
        printf("%s %d\n", party[i].name, party[i].hp);
    }
}

int main(void) {
    Monster party[3] = {
        {"slime", 30, 5},
        {"bat", 12, 3},
        {"wolf", 45, 9}
    };

    showAll(party, 3);
    return 0;
}
