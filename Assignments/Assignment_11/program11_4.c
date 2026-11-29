#include<stdio.h>
#include<stdlib.h>

int EvenSum(int iStart, int iEnd)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if((iCnt % 2) == 0)
        {
            iSum = iSum + iCnt;
        }
    }

    return iSum;
}

int main()
{
    int iStart = 0, iEnd = 0, iRet = 0;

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
        iRet = EvenSum(iStart, iEnd);

        printf("Addition of Even Numbers is: %d\n", iRet);
    }

    return EXIT_SUCCESS;
}