#include<stdio.h>
#include<stdlib.h>

int FactorMultiplication(int iNo)
{
    int iCnt = 0;
    int iMult = 1;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            iMult = iMult * iCnt;
        }
    }

    return iMult;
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
        iRet = FactorMultiplication(iValue);

        printf("Multiplication of factors is: %d\n", iRet);
    }

    return EXIT_SUCCESS;
}