#include <stdio.h>

int main()
{
    int days, years, months, remainingDays;

    printf("Enter number of days: ");
    scanf("%d", &days);

    if (days < 0)
    {
        printf("Invalid number of days!\n");
        return 0;
    }

    years = days / 365;
    remainingDays = days % 365;

    months = remainingDays / 30;
    remainingDays = remainingDays % 30;

    printf("Years = %d\n", years);
    printf("Months = %d\n", months);
    printf("Days = %d\n", remainingDays);

    return 0;
}
