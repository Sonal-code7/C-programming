#include <stdio.h>

int main()
{
    float units, bill;

    printf("Enter electricity units consumed: ");
    scanf("%f", &units);

    if (units < 0)
    {
        printf("Invalid units!\n");
    }
    else if (units <= 100)
    {
        bill = units * 3;
        printf("Electricity Bill = Rs. %.2f\n", bill);
    }
    else if (units <= 200)
    {
        bill = (100 * 3) + (units - 100) * 5;
        printf("Electricity Bill = Rs. %.2f\n", bill);
    }
    else
    {
        bill = (100 * 3) + (100 * 5) + (units - 200) * 7;
        printf("Electricity Bill = Rs. %.2f\n", bill);
    }

    return 0;
}
