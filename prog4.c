#include <stdio.h>

int main()
{

    int i, j, row, col, R_element, C_element;

    printf("Enter row: ");
    scanf("%d", &row);

    printf("Enter col: ");
    scanf("%d", &col);

    int a[row][col];

    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            printf("Enter array of a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter row elements: (0 to %d) ", row - 1);
    scanf("%d", &R_element);

    if (R_element >= row || R_element < 0)
    {
        printf("Invalid row you have chosen.");
    }
    else
    {
        int row_sum = 0;

        printf("Row %d: ", R_element);

        for (i = 0; i < row; i++)
        {
            printf("%d ", a[R_element][i]);

            row_sum += a[R_element][i];
        }

        printf("\nThe sum of row is: %d", row_sum);
    }
    printf("\n");

    printf("\nEnter col elements: (0 to %d) ", col - 1);
    scanf("%d", &C_element);

    if (C_element >= col || C_element < 0)
    {
        printf("Invalid col you have chosen.");
    }

    else
    {
        int col_sum = 0;

        printf("Col %d: ", C_element);

        for (j = 0; j < col; j++)
        {
            printf("%d ", a[j][C_element]);

            col_sum += a[j][C_element];
        }

        printf("\nThe sum of col is: %d", col_sum);
    }

    return 0;
}