#include <stdio.h>

typedef struct {
    char name[8];
    int hp;
    int attack;
} Monster;

int main(void) {
    Monster party[3] = {
        {"slime", 30, 5}, {"bat", 12, 3}, {"wolf", 45, 9}
    };
    Monster* p = &party[2];

    printf("%d\n", party[1].hp);
    printf("%d\n", (*(p - 1)).hp);
    printf("%d\n", (p - 1)->hp);
    printf("%d\n", p[-1].hp);
    return 0;
}
