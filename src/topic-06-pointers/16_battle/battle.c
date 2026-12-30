#include <stdio.h>

void attack(int* hp, int damage) {
    *hp = *hp - damage;
    if (*hp < 0) {
        *hp = 0;
    }
}

int main(void) {
    int player = 30;
    int monster = 25;

    while (player > 0 && monster > 0) {
        attack(&monster, 10);
        if (monster > 0) {
            attack(&player, 8);
        }
        printf("나 %d, 몬스터 %d\n", player, monster);
    }
    return 0;
}
