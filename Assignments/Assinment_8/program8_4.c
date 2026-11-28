#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 10; iCnt++)
    {
        printf("%d * %d = %d\n",iNo,iCnt,iNo*iCnt);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter The Number: ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}