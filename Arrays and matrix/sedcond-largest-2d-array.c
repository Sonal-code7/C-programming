#include <stdio.h>

int main()
{
    int a[10][10];
    int rows, cols, i, j;
    int largest, second;
    int found = 0;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || rows > 10 || cols <= 0 || cols > 10)
    {
        printf("Invalid matrix size!\n");
        return 0;
    }

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    largest = a[0][0];

    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (a[i][j] > largest)
                largest = a[i][j];

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (a[i][j] < largest)
            {
                if (!found || a[i][j] > second)
                {
                    second = a[i][j];
                    found = 1;
                }
            }
        }
    }

    if (found)
        printf("Second largest element = %d\n", second);
    else
        printf("No second distinct largest element exists.\n");

    return 0;
}
