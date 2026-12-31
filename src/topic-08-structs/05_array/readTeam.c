#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
} Hero;

int main(void) {
    Hero team[2] = {0};

    for (int i = 0; i < 2; i++) {
        printf("%d번 이름과 체력: ", i);
        scanf("%7s %d", team[i].name, &team[i].hp);
    }
    for (int i = 0; i < 2; i++) {
        printf("%s %d\n", team[i].name, team[i].hp);
    }
    return 0;
}
