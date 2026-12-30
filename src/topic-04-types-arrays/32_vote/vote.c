#include <stdio.h>
#define VOTES 6

int main(void) {
    int ballots[VOTES] = {2, 1, 2, 3, 2, 1};
    int count[4] = {0};

    for (int i = 0; i < VOTES; i++) {
        count[ballots[i]]++;
    }
    for (int number = 1; number <= 3; number++) {
        printf("%d번 ", number);
        for (int j = 0; j < count[number]; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
