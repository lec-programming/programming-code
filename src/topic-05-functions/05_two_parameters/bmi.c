#include <stdio.h>

double bmi(double weight, double height) {
    return weight / (height * height);
}

int main(void) {
    printf("%.1f\n", bmi(60, 1.7));
    printf("%.1f\n", bmi(1.7, 60));
    return 0;
}
