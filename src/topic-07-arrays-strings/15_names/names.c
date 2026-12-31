#include <stdio.h>
#include <string.h>

int main(void) {
    char names[3][8] = {"Mina", "Jun", "Sora"};

    printf("%s\n", names[0]);
    printf("%c\n", names[2][0]);
    strcpy(names[1], "Bora");
    for (int i = 0; i < 3; i++) {
        printf("%d %s\n", i, names[i]);
    }
    return 0;
}
