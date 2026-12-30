#include <stdio.h>

void visit(void) {
    int count = 0;

    count++;
    printf("%d번째 방문\n", count);
}

int main(void) {
    visit();
    visit();
    return 0;
}
