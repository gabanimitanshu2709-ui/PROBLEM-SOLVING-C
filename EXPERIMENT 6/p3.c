#include <stdio.h>

int main() {
    char mainStr[100], subStr[50];
    int i, j, foundIndex = -1;

    printf("Enter subject string (main string): ");
    scanf(" %99[^\n]", mainStr);

    printf("Enter pattern (sub string): ");
    scanf(" %49[^\n]", subStr);

    for (i = 0; mainStr[i] != '\0'; i++) {
        j = 0;
        while (subStr[j] != '\0' && mainStr[i + j] == subStr[j]) {
            j++;
        }
        if (subStr[j] == '\0') {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        printf("Pattern found at index: %d\n", foundIndex);
    } else {
        printf("Pattern not found in subject string.\n");
    }

    return 0;
}
