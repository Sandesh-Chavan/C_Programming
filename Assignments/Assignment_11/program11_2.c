#include<stdio.h>
#include<stdlib.h>

void DisplayRange(int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if((iCnt % 2) == 0)
        {
            printf("%d\t", iCnt);
        }
    }
    printf("\n");
}

int main()
{
    int iStart = 0, iEnd = 0;

    printf("Enter Starting Number:\n");
    scanf("%d", &iStart);

    printf("Enter Ending Number:\n");
    scanf("%d", &iEnd);

    if(iStart > iEnd)
    {
        printf("Invalid range\n");
    }
    else
    {
        DisplayRange(iStart, iEnd);
    }

    return EXIT_SUCCESS;
}