#include <stdio.h>
#include <math.h>

int main(void) {
    double sum = 0.1 + 0.2;

    if (fabs(sum - 0.3) < 0.000001) {
        printf("같다고 봅니다.\n");
    } else {
        printf("다릅니다.\n");
    }
    return 0;
}
