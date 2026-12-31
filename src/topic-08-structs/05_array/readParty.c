#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

int main(void) {
    Monster party[2] = {0};

    for (int i = 0; i < 2; i++) {
        printf("%d번: ", i);
        scanf("%7s %d %d", party[i].name, &party[i].hp, &party[i].attack);
    }
    for (int i = 0; i < 2; i++) {
        printf("%s 체력 %d\n", party[i].name, party[i].hp);
    }
    return 0;
}
