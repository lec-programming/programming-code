#include <stdio.h>

void printBar(int length) {
    for (int i = 0; i < length; i++) {
        printf("*");
    }
    printf("\n");
}

void printChart(int votes[], int count) {
    for (int i = 0; i < count; i++) {
        printf("%d번 ", i);
        printBar(votes[i]);
    }
}

int main(void) {
    int votes[3] = {2, 1, 3};

    printChart(votes, 3);
    return 0;
}
