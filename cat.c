#include <stdio.h>

void join(char *s1, char *s2) {
    
    while (*s1 != '\0') {
        s1++;
    }
    
    while (*s2 != '\0') {
        *s1 = *s2;
        s1++;
        s2++;
    }
    *s1 = '\0';
}

int main() {
    char first[40] = "Hello ";
    char second[20] = "Sir";
    
    join(first, second);
    printf("\nJoined string: %s", first);
    return 0;
}