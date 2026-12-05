#include <stdio.h>

void appendLastThree(char s1[], char s2[]) {
    int len1 = 0, len2 = 0, start, i;

    while (s1[len1] != '\0') {
        len1++;
    }
    while (s2[len2] != '\0') {
        len2++;
    }

    start = (len2 >= 3) ? (len2 - 3) : 0;

    for (i = start; i < len2; i++) {
        s1[len1++] = s2[i];
    }
    s1[len1] = '\0';
}

int main() {
    char str1[100], str2[50];

    printf("Enter first string: ");
    scanf(" %49[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %49[^\n]", str2);

    appendLastThree(str1, str2);

    printf("Resulting first string: %s\n", str1);

    return 0;
}
