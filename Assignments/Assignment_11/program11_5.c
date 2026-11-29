#include<stdio.h>
#include<stdlib.h>

void DisplayReverse(int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = iEnd; iCnt >= iStart; iCnt--)
    {
        printf("%d\t", iCnt);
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
        DisplayReverse(iStart, iEnd);
    }

    return EXIT_SUCCESS;
}