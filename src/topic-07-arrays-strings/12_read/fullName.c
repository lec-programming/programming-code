#include <stdio.h>
#include <string.h>

int main(void) {
    int age = 0;
    char name[10] = "";

    printf("나이: ");
    scanf("%d", &age);
    getchar();
    printf("이름: ");
    fgets(name, 10, stdin);
    name[strcspn(name, "\n")] = '\0';
    printf("%d살 [%s]\n", age, name);
    return 0;
}
