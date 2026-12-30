#include <stdio.h>

int main(void) {
    int month = 9;

    switch (month) {
    case 2:
        printf("28일\n");
        break;
    case 4: case 6: case 9: case 11:
        printf("30일\n");
        break;
    default:
        printf("31일\n");
    }
    return 0;
}
