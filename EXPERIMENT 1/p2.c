#include <stdio.h>

int main() {
    int totalDays, years, months, days, remainingDays;

    printf("Enter total number of days: ");
    scanf("%d", &totalDays);

    years = totalDays / 365;
    remainingDays = totalDays % 365;
    months = remainingDays / 30;
    days = remainingDays % 30;

    printf("%d Days = %d Year(s), %d Month(s), %d Day(s)\n",
           totalDays, years, months, days);

    return 0;
}
