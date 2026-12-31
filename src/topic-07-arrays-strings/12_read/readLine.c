#include <stdio.h>

int main(void) {
    char line[12] = "";

    printf("이름: ");
    fgets(line, 12, stdin);
    printf("안녕, %s!\n", line);
    return 0;
}
