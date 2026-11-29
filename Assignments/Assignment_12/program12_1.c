
#include<stdio.h>
#include<stdlib.h>

void DisplayReverse(int iNo)
{
    int iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        printf("%d", iDigit);
        iNo = iNo / 10;
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    DisplayReverse(iValue);

    return EXIT_SUCCESS;
}