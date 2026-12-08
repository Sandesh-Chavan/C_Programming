
#include<stdio.h>

void Display(int iRows, int iCols)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRows; i++)
    {
        for(j = 1; j <= i && j <= iCols; j++)
        {
            printf("*  ");
        }
        printf("\n");
    }
}

int main()
{
    int iRows = 0, iCols = 0;

    printf("Enter number of rows:\n");
    scanf("%d", &iRows);

    printf("Enter number of columns:\n");
    scanf("%d", &iCols);

    Display(iRows, iCols);

    return 0;
}
