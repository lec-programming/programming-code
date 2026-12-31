#include <stdio.h>
#include <string.h>

int main(void) {
    char word[8] = "cat";
    char copy[8] = "cat";
    char* p = word;

    if (strcmp(word, "dog")) {
        printf("cat과 dog은 같다\n");
    }
    if (p == copy) {
        printf("cat과 cat은 같다\n");
    }
    printf("%zu글자\n", sizeof(word));
    return 0;
}
