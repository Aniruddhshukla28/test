#include <stdio.h>

void reverse(char *ptr) {
    char *left = ptr;
    char *right = ptr;
    char sop;

    while (*right != '\0') {
        right++;
    }
    right--; 

    while (left < right) {
        sop = *left;
        *left = *right;
        *right = sop;
        left++;
        right--;
    }
}

int main() {
    char str[20] = "aniruddh";
    reverse(str);
    printf("\nReversed string is: %s", str);
    return 0;
}