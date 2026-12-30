#include <stdio.h>

struct Hero {
    char name[8];
    int hp;
};

int main(void) {
    struct Hero hero = {"", 0};

    printf("이름과 체력: ");
    scanf("%7s %d", hero.name, &hero.hp);
    printf("%s의 체력은 %d입니다.\n", hero.name, hero.hp);
    return 0;
}
