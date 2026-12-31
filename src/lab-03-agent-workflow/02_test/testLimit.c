#include <stdio.h>

int isWin(int guess, int answer, int count, int limit) {
    return guess == answer && count <= limit;
}

void check(char* name, int got, int want) {
    if (got == want) {
        printf("통과  %s\n", name);
    } else {
        printf("실패  %s: %d이 아니라 %d\n", name, want, got);
    }
}

int main(void) {
    check("한 번에 맞힘", isWin(37, 37, 1, 5), 1);
    check("다섯 번째에 맞힘", isWin(37, 37, 5, 5), 1);
    check("다섯 번째에 틀림", isWin(50, 37, 5, 5), 0);
    check("여섯 번째에 맞힘", isWin(37, 37, 6, 5), 0);
    return 0;
}
