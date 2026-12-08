
#include<stdio.h>

void Display(int iRow)
{
    int i = 0, j = 0, k = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(k = 1; k < i; k++)
        {
            printf("  ");
        }

        for(j = i; j <= iRow; j++)
        {
            printf("%d ", j);
        }

        printf("\n");
    }
}

int main()
{
    int iRow = 0;

    printf("Enter number of rows:\n");
    scanf("%d", &iRow);

    Display(iRow);

    return 0;
}
