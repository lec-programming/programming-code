#include <stdio.h>

int main(void) {
    float rough = 1234.56789f;
    double fine = 1234.56789;

    printf("float: %.5f\n", rough);
    printf("double: %.5f\n", fine);
    return 0;
}
