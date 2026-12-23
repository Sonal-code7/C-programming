#include <stdio.h>

int main()
{
    float principal, rate, time;
    float simpleInterest, amount;

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%f", &time);

    simpleInterest = (principal * rate * time) / 100;

    amount = principal + simpleInterest;

    printf("Simple Interest = %.2f\n", simpleInterest);
    printf("Total Amount = %.2f\n", amount);

    return 0;
}
