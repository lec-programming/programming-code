#include <stdio.h>

int main(void) {
    int age = 20;
    double height = 172.5;
    char blood = 'A';

    printf("나이는 %d살입니다.\n", age);

    // 값이 여럿이면 앞에서부터 차례로 들어간다.
    printf("키는 %fcm, 혈액형은 %c형입니다.\n", height, blood);

    // 계산한 값을 바로 넣어도 된다.
    printf("3년 뒤에는 %d살입니다.\n", age + 3);
    return 0;
}
