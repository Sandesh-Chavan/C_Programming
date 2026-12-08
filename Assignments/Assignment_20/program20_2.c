
#include<stdio.h>

void Display(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i + j < iCol + 1)
            {
                printf("*   ");
            }
            else if(i + j == iCol + 1)
            {
                printf("#   ");
            }
            else
            {
                printf("@   ");
            }
        }
        printf("\n");
    }
}

int main()
{
    int iRow = 0, iCol = 0;

    printf("Enter number of rows:\n");
    scanf("%d", &iRow);

    printf("Enter number of columns:\n");
    scanf("%d", &iCol);

    Display(iRow, iCol);

    return 0;
}
