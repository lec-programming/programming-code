#include <stdio.h>

void visit(void) {
    int n = 0;
    n = n + 1;
    printf("%d ", n);
}

int main(void) {
    visit();
    visit();
    visit();
    printf("\n");
    return 0;
}
