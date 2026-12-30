#include <stdio.h>

int main(void) {
    long long views = 2147483647;

    printf("%lld\n", views);
    views = views + 1;
    printf("%lld\n", views);
    return 0;
}
