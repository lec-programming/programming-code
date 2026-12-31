#include <stdio.h>

int main(void) {
    char word[] = "banana";
    int count = 0;
    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] == 'a') {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
