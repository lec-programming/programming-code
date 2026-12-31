#include <stdio.h>
#include <string.h>

int isPalindrome(char* word) {
    char* left = word;
    char* right = word + strlen(word) - 1;

    while (left < right) {
        if (*left != *right) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

int main(void) {
    char word[8] = "level";

    printf("%d\n", isPalindrome(word));
    return 0;
}
