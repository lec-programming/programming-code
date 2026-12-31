#include <stdio.h>

int main(void) {
    char name[8] = "";

    printf("이름: ");
    scanf("%7s", name);
    printf("안녕, %s!\n", name);
    return 0;
}
