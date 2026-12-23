#include <stdio.h>

union Data
{
    int number;
    float decimal;
    char character;
};

int main()
{
    union Data d;

    d.number = 25;
    printf("Integer value = %d\n", d.number);

    d.decimal = 12.5;
    printf("Float value = %.2f\n", d.decimal);

    d.character = 'A';
    printf("Character value = %c\n", d.character);

    return 0;
}
