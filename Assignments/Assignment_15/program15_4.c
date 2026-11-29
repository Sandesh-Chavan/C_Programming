#include<stdio.h>
#include<stdlib.h>

int Multiplication(int iNo1, int iNo2)
{
    int iMult = 0;

    iMult = iNo1 * iNo2;

    return iMult;
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    int iRet = 0;

    printf("Enter first number:\n");
    scanf("%d", &iValue1);

    printf("Enter second number:\n");
    scanf("%d", &iValue2);

    iRet = Multiplication(iValue1, iValue2);

    printf("Multiplication is: %d\n", iRet);

    return EXIT_SUCCESS;
}