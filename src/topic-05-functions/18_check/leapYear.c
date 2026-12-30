#include <stdio.h>

int isLeapYear(int year) {
    return year % 4 == 0;
}

int main(void) {
    printf("%d\n", isLeapYear(2024));
    printf("%d\n", isLeapYear(2027));
    printf("%d\n", isLeapYear(2100));
    return 0;
}
