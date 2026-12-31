#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
} Hero;

int main(void) {
    Hero hero = {"", 0};

    printf("이름과 체력: ");
    scanf("%7s %d", hero.name, &hero.hp);
    printf("%s의 체력은 %d입니다.\n", hero.name, hero.hp);
    return 0;
}
