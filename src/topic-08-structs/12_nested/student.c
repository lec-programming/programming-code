#include <stdio.h>

struct Date {
    int month;
    int day;
};

struct Student {
    char name[8];
    struct Date birthday;
};

int main(void) {
    struct Student mina = {"Mina", {3, 14}};

    mina.birthday.day = 15;
    printf("%s\n", mina.name);
    printf("%d월 %d일\n", mina.birthday.month, mina.birthday.day);
    return 0;
}
