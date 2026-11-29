#include<stdio.h>
#include<stdlib.h>

void Check(int iNo1, int iNo2)
{
    if(iNo1 == iNo2)
    {
        printf("Numbers are equal\n");
    }
    else
    {
        printf("Numbers are not equal\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter first number:\n");
    scanf("%d", &iValue1);

    printf("Enter second number:\n");
    scanf("%d", &iValue2);

    Check(iValue1, iValue2);

    return EXIT_SUCCESS;
}