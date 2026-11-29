#include<stdio.h>
#include<stdlib.h>

void DisplayNonFactors(int iNo)
{
    int iCnt = 0;

    for(iCnt = iNo; iCnt >= 1; iCnt--)
    {
        if((iNo % iCnt) != 0)
        {
            printf("%d\t", iCnt);
        }
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    if(iValue <= 0)
    {
        printf("Enter positive number\n");
    }
    else
    {
        DisplayNonFactors(iValue);
    }

    return EXIT_SUCCESS;
}