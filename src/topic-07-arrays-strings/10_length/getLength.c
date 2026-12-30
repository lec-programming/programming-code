#include <stdio.h>

int getLength(char* text) {
    int count = 0;
    while (text[count] != '\0') {
        count++;
    }
    return count;
}

int main(void) {
    char word[8] = "cat";

    printf("%d\n", getLength(word));
    return 0;
}
