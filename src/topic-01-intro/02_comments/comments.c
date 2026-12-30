#include <stdio.h>

int main(void) {
    // 한 줄 주석: 이 줄 끝까지 컴파일러가 읽지 않는다.
    printf("첫 번째 줄\n");

    /*
     * 여러 줄 주석: 닫는 표시가 나올 때까지 모두 주석이다.
     * 아래 printf는 주석 안에 있으므로 실행되지 않는다.
     *
     * printf("보이지 않는 줄\n");
     */
    printf("두 번째 줄\n");  // 코드 뒤에 붙여도 된다.
    return 0;
}
