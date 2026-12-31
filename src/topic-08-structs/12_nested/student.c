#include <stdio.h>

typedef struct {
    int month;
    int day;
} Date;

typedef struct {
    char name[8];
    Date birthday;
} Student;

int main(void) {
    Student mina = {"Mina", {3, 14}};

    mina.birthday.day = 15;
    printf("%s\n", mina.name);
    printf("%d월 %d일\n", mina.birthday.month, mina.birthday.day);
    return 0;
}
