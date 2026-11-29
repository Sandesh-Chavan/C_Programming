#include<stdio.h>
#include<stdlib.h>

int DigitMultiplication(int iNo)
{
    int iDigit = 0;
    int iMult = 1;

    if(iNo == 0)
    {
        return 0;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iMult = iMult * iDigit;

        iNo = iNo / 10;
    }

    return iMult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    iRet = DigitMultiplication(iValue);

    printf("Multiplication of digits is: %d\n", iRet);

    return EXIT_SUCCESS;
}