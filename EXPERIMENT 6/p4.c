#include <stdio.h>

int main() {
    char str[100];
    int len = 0, i, isPalindrome = 1;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    while (str[len] != '\0') {
        len++;
    }

    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome == 1) {
        printf("The string \"%s\" is a Palindrome.\n", str);
    } else {
        printf("The string \"%s\" is NOT a Palindrome.\n", str);
    }

    return 0;
}
