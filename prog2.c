#include <stdio.h>

int main()
{
    int row, col, i, j, large;

    printf("Enter array's row size: ");
    scanf("%d", &row);

    printf("Enter array's col size: ");
    scanf("%d", &col);

    int a[row][col];

    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            printf("a[%d][%d] = ",i,j);
            scanf("%d", &a[i][j]);
        }
    }

    large = a[0][0];


    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            if(a[i][j] > large)
            {
                large = a[i][j];
            }
        }
    }

    printf("\nThe largest element of an array is: %d",large);

    return 0;
}