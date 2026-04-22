#include <stdio.h>

int main()
{
    /*
    for(int i = 1; i < 10; i++)
    {
        for(int j = 1; j < 10; j++)
        {
            printf("(%d,%d) ", i, j);
        }

        printf("\n");
    }
    */

    /*
    for(int i = 1; i <= 10; i++)
    {
        for(int j = 1; j <= 10; j++)
        {
            int num = i*j;
            printf("%d\t", num);
        }

        printf("\n");
    }
    */

    int rows = 0;
    int cols = 0;
    char symb = '\0';

    printf("Enter the # of rows: ");
    scanf("%d", &rows);

    printf("Enter the # of columns: ");
    scanf("%d", &cols);

    printf("Enter a symbol to use: ");
    scanf(" %c", &symb);

    // Row major order
    for(int rowInd = 0; rowInd < rows; rowInd++)
    {
        for(int colInd = 0; colInd < cols; colInd++)
        {
            printf("%c", symb);
        }

        printf("\n");
    }
}