#include <stdio.h>

int main(void) {
    int age = 0;

    printf("나이: ");
    scanf("%d", &age);  // 키보드로 친 정수를 age에 넣는다

    printf("%d살이군요.\n", age);
    printf("10년 뒤에는 %d살입니다.\n", age + 10);
    return 0;
}
