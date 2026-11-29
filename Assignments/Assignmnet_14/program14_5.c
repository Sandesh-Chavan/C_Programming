#include<stdio.h>
#include<stdlib.h>

int Difference(int iNo)
{
    int iCnt = 0;
    int iFactSum = 0;
    int iNonFactSum = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            iFactSum = iFactSum + iCnt;
        }
        else
        {
            iNonFactSum = iNonFactSum + iCnt;
        }
    }

    return (iFactSum - iNonFactSum);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    if(iValue <= 0)
    {
        printf("Enter positive number\n");
    }
    else
    {
        iRet = Difference(iValue);
        printf("Difference is: %d\n", iRet);
    }

    return EXIT_SUCCESS;
}