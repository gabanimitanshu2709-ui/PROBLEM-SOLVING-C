#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 2 != 0) {
        printf("No is odd\n");
    } else {
        printf("No is even\n");
    }

    return 0;
}
