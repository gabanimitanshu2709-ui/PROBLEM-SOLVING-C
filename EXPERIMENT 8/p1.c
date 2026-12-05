#include <stdio.h>

long long power(int x, int y) {
    if (y == 0) {
        return 1;
    }
    return x * power(x, y - 1);
}

int main() {
    int x, y;

    printf("Enter base (x) and exponent (y >= 0): ");
    scanf("%d %d", &x, &y);

    if (y < 0) {
        printf("Please enter a non-negative exponent.\n");
    } else {
        printf("%d^%d = %lld\n", x, y, power(x, y));
    }

    return 0;
}
