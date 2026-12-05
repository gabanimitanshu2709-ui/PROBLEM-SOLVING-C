#include <stdio.h>

int main() {
    char s1[100], s2[100];
    int i = 0, flag = 0;

    printf("Enter first string: ");
    scanf(" %99[^\n]", s1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);

    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            flag = 1;
            break;
        }
        i++;
    }

    if (flag == 0) {
        printf("Given strings are same\n");
    } else {
        printf("Given strings are not same\n");
    }

    return 0;
}
