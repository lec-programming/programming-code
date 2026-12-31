#include <stdio.h>

struct Monster {
    char name[8];
    int hp;
    int attack;
};

int main(void) {
    struct Monster party[3] = {
        {"slime", 30, 5}, {"bat", 12, 3}, {"wolf", 45, 9}
    };
    struct Monster* p = &party[2];

    printf("%d\n", party[1].hp);
    printf("%d\n", (*(p - 1)).hp);
    printf("%d\n", (p - 1)->hp);
    printf("%d\n", p[-1].hp);
    return 0;
}
