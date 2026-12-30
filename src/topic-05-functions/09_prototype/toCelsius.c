#include <stdio.h>

double toCelsius(double fahrenheit);

int main(void) {
    printf("%.1f\n", toCelsius(68));
    return 0;
}

double toCelsius(double fahrenheit) {
    return (fahrenheit - 32) * 5 / 9;
}
