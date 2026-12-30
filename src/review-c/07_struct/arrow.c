#include <stdio.h>

struct Monster {
    int hp;
};

void hit(struct Monster* m) {
    m->hp = m->hp - 30;
}

int main(void) {
    struct Monster slime = {100};
    hit(&slime);
    printf("%d\n", slime.hp);
    return 0;
}
