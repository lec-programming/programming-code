#include <stdio.h>

void splitMinutes(int total, int *hour, int *minute) {
    *hour = total / 60;
    *minute = total % 60;
}

int main(void) {
    int hour = 0;
    int minute = 0;

    splitMinutes(135, &hour, &minute);
    printf("%d시간 %d분\n", hour, minute);
    return 0;
}
