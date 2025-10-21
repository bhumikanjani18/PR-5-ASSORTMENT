#include <stdio.h>

int main()
{
    int size, coloumn, i, j;

    printf("Enter array's row & coloumn size: ");
    scanf("%d", &size);

    int a[size][size];

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nThe transpose matrix of an array is: \n");

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            printf("%d ",a[j][i]);
        }

        printf("\n");
    }

    return 0;
}