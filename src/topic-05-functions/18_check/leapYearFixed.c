#include <stdio.h>

int isLeapYear(int year) {
    if (year % 400 == 0) {
        return 1;
    }
    if (year % 100 == 0) {
        return 0;
    }
    return year % 4 == 0;
}

int main(void) {
    printf("%d\n", isLeapYear(2024));
    printf("%d\n", isLeapYear(2027));
    printf("%d\n", isLeapYear(2100));
    return 0;
}
