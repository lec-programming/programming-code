#include <stdio.h>

int main(void) {
    int age = 20;  // 선언하면서 값을 넣는다 (초기화)
    printf("age: %d\n", age);

    age = 21;  // 새 값을 넣으면 예전 값은 사라진다
    printf("age: %d\n", age);

    age = age + 1;  // 오른쪽을 먼저 계산하고, 그 결과를 왼쪽에 넣는다
    printf("age: %d\n", age);

    int nextYear = age + 1;  // 다른 변수의 값으로 계산해도 된다
    printf("age: %d, nextYear: %d\n", age, nextYear);
    return 0;
}
