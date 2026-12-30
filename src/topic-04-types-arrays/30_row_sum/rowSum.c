#include <stdio.h>

int main(void) {
    int scores[2][3] = {{80, 90, 100}, {70, 85, 94}};

    for (int row = 0; row < 2; row++) {
        int sum = 0;
        for (int col = 0; col < 3; col++) {
            sum += scores[row][col];
        }
        printf("%d번 학생: %d점\n", row, sum);
    }
    return 0;
}
