#include <stdio.h>
#include <string.h>

int main(void) {
    char answer[8] = "yes";
    char input[8] = "yes";

    if (strcmp(answer, input) == 0) {
        printf("같습니다.\n");
    } else {
        printf("다릅니다.\n");
    }
    return 0;
}
