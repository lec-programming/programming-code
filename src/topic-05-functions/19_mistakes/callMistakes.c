#include <stdio.h>

int addOne(int number) {
    return number + 1;
}

int change(int paid, int price) {
    return paid - price;
}

int half(double number) {
    return number / 2;
}

int main(void) {
    int score = 5;
    double result = 0;

    addOne(score);
    printf("%d\n", score);
    printf("%d\n", change(3500, 5000));
    result = half(5);
    printf("%.1f\n", result);
    return 0;
}
