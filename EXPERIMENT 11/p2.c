#include <stdio.h>

void mystrcat(char *s, char *t) {
    while (*s != '\0') {
        s++;
    }
    while (*t != '\0') {
        *s = *t;
        s++;
        t++;
    }
    *s = '\0';
}

int main(void) {
    char s[100], t[50];

    printf("Enter first string (s): ");
    scanf(" %49[^\n]", s);

    printf("Enter second string (t): ");
    scanf(" %49[^\n]", t);

    mystrcat(s, t);

    printf("Concatenated string: %s\n", s);

    return 0;
}
