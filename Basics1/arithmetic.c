// C program to perform addition , subtration , multiplication , division , and modulus
#include <stdio.h>
int main(){
    int a , b;
    printf("Enter two numbers a and b");
    scanf("%d%d", &a , &b);
   
    printf("Addition = %d\n" , a + b);
    printf("Difference = %d\n" , a - b);
    printf("Multiplication = %d\n" , a * b);
    printf("Division = %d\n" , a / b);
    printf("Modulus = %d\n" , a % b);

    return 0;
}
