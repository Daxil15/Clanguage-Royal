#include <stdio.h>

int main() {
    int totalDays, years, weeks, days, remainingDays;

    printf("Enter the number of days: ");
    scanf("%d", &totalDays);

    years = totalDays / 365;
    remainingDays = remainingDays % 365;

    weeks = remainingDays / 7;
    days = remainingDays % 7;

    printf("Years = %d\n", years);
    printf("Weeks = %d\n", weeks);
    printf("Days  = %d\n", days);

    return 0;
}