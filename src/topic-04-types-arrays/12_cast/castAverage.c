#include <stdio.h>

int main(void) {
    int sum = 10;
    int count = 4;
    double average = 0;

    average = sum / count;
    printf("%.1f\n", average);
    average = (double) sum / count;
    printf("%.1f\n", average);
    average = (double) (sum / count);
    printf("%.1f\n", average);
    return 0;
}
