#include<stdio.h>
#include<stdlib.h>

void Check(int iNo)
{
    if(iNo > 100)
    {
        printf("Greater than 100\n");
    }
    else
    {
        printf("Not greater than 100\n");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number:\n");
    scanf("%d", &iValue);

    Check(iValue);

    return EXIT_SUCCESS;
}