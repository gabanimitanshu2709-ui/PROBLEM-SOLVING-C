#include <stdio.h>

int dsum(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + dsum(n / 10);
}

int main() {
    int num;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;
    }

    printf("Sum of digits = %d\n", dsum(num));

    return 0;
}
