#include <stdio.h>

int main(void) {
    int hand = 2;

    switch (hand) {
    case 1:
        printf("가위\n");
        break;
    case 2:
        printf("바위\n");
        break;
    case 3:
        printf("보\n");
        break;
    default:
        printf("없는 번호\n");
    }
    return 0;
}
