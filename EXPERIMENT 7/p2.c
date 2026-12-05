#include <stdio.h>

void calculateTotalAmount(float p, float r, int n) {
    float Total_amount = p;
    int i;

    for (i = 1; i <= n; i++) {
        Total_amount = Total_amount * (1 + r);
    }

    printf("Total Amount after %d period(s) = %.2f\n", n, Total_amount);
}

int main() {
    float p, r;
    int n;

    printf("Enter Principal Amount (p): ");
    scanf("%f", &p);

    printf("Enter Rate of Interest (r in decimal, e.g. 0.05 for 5%%): ");
    scanf("%f", &r);

    printf("Enter Period (n): ");
    scanf("%d", &n);

    calculateTotalAmount(p, r, n);

    return 0;
}
