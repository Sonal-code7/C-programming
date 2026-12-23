#include <stdio.h>

int main()
{
    float price, discount, discountAmount, finalAmount;

    printf("Enter total bill amount: ");
    scanf("%f", &price);

    printf("Enter discount percentage: ");
    scanf("%f", &discount);

    discountAmount = price * discount / 100;
    finalAmount = price - discountAmount;

    printf("Discount Amount = %.2f\n", discountAmount);
    printf("Final Bill Amount = %.2f\n", finalAmount);

    return 0;
}
