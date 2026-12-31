#include <stdio.h>

int main(void) {
    int age = 0;
    char name[10] = "";

    printf("나이: ");
    scanf("%d", &age);
    printf("이름: ");
    fgets(name, 10, stdin);
    printf("%d살 [%s]\n", age, name);
    return 0;
}
