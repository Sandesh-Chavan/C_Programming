#include<stdio.h>

void DisplayPattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%c\t", 'A' + j - 1);
        }
        printf("\n");

        if(i == 2)
        {
            iCol--;
        }
    }
}

int main()
{
    int iRow = 0, iValue = 0;

    printf("Enter number of rows: ");
    scanf("%d", &iRow);

    printf("Enter number of columns: ");
    scanf("%d", &iValue);

    DisplayPattern(iRow, iValue);

    return 0;
}