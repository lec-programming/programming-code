#include <stdio.h>

int main(void) {
    int total = 10000;
    int people = 3;
    int each = total / people;

    printf("한 사람이 %d원\n", each);
    printf("모은 돈 %d원\n", each * people);
    return 0;
}
