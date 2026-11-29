#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckZero(int iNo)
{
    int iDigit = 0;

    if(iNo == 0)
    {
        return true;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 0)
        {
            return true;
        }

        iNo = iNo / 10;
    }

    return false;
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    bRet = CheckZero(iValue);

    if(bRet == true)
    {
        printf("Number contains Zero\n");
    }
    else
    {
        printf("Number does not contain Zero\n");
    }

    return EXIT_SUCCESS;
}