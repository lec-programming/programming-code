#include <stdio.h>

int main(void) {
    int count = 3;            // 정수
    float height = 172.5f;    // 실수 (유효 숫자 6자리쯤)
    double pi = 3.141592653;  // 실수 (유효 숫자 15자리쯤)
    char grade = 'A';         // 문자 하나. 작은따옴표
    char name[] = "Yonsei";   // 문자열. 큰따옴표

    printf("count: %d\n", count);
    printf("height: %f\n", height);
    printf("pi: %f\n", pi);
    printf("grade: %c\n", grade);
    printf("name: %s\n", name);
    return 0;
}
