#include <stdio.h>

void toUpper(char *p) {
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p = *p - 32;
        }
        p++;
    }
}

int main() {
    char text[20] = "hello sir";
    toUpper(text);
    printf("\nUpper case string: %s", text);
    return 0;
}