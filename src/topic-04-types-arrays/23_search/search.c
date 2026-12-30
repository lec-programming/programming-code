#include <stdio.h>

int main(void) {
    int lockers[5] = {17, 4, 32, 25, 8};
    int target = 0;
    int position = -1;

    printf("찾을 사물함: ");
    scanf("%d", &target);
    for (int i = 0; i < 5; i++) {
        if (lockers[i] == target) {
            position = i;
            break;
        }
    }
    printf("칸 번호: %d\n", position);
    return 0;
}
