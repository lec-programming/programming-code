#include <stdio.h>

int main(void) {
    char word[8] = "banana";
    int count = 0;

    for (char* p = word; *p != '\0'; p++) {
        if (*p == 'a') {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
