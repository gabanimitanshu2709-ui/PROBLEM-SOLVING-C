#include <stdio.h>

float calculateTotalAmount(float p, float r, int n) {
    float Total_amount = p;
    int i;

    for (i = 1; i <= n; i++) {
        Total_amount = Total_amount * (1 + r);
    }

    return Total_amount;
}

int main() {
    float p, r, ans;
    int n;

    printf("Enter Principal Amount (p): ");
    scanf("%f", &p);

    printf("Enter Rate of Interest (r in decimal, e.g. 0.05 for 5%%): ");
    scanf("%f", &r);

    printf("Enter Period (n): ");
    scanf("%d", &n);

    ans = calculateTotalAmount(p, r, n);
    printf("Total Amount after %d period(s) = %.2f\n", n, ans);

    return 0;
}
