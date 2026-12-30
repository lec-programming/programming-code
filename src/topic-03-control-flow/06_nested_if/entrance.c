#include <stdio.h>

int main(void) {
    int hasTicket = 1;  // 표가 있으면 1, 없으면 0
    int age = 17;

    if (hasTicket) {
        if (age >= 19) {
            printf("들어가세요.\n");
        } else {
            printf("나이가 모자랍니다.\n");
        }
    } else {
        printf("표를 먼저 사세요.\n");
    }
    return 0;
}
