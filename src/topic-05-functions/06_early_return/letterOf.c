#include <stdio.h>

char letterOf(int score) {
    if (score >= 90) {
        return 'A';
    }
    if (score >= 80) {
        return 'B';
    }
    return 'C';
}

int main(void) {
    printf("%c\n", letterOf(85));
    return 0;
}
