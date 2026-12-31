#include <stdio.h>
#include <string.h>

int main(void) {
    char names[3][8] = {"Mina", "Jun", "Sora"};
    char target[8] = "";
    int found = -1;

    printf("누구? ");
    scanf("%7s", target);
    for (int i = 0; i < 3; i++) {
        if (strcmp(names[i], target) == 0) {
            found = i;
        }
    }
    printf("%d번 칸\n", found);
    return 0;
}
