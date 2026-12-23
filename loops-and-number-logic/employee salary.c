#include <stdio.h>

int main()
{
    int n, i;
    float salary, total = 0, average;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of employees!\n");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        printf("Enter salary of employee %d: ", i);
        scanf("%f", &salary);

        total = total + salary;
    }

    average = total / n;

    printf("Total Salary = %.2f\n", total);
    printf("Average Salary = %.2f\n", average);

    return 0;
}
