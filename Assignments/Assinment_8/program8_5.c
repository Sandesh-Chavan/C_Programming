#include<stdio.h>
#include<stdlib.h>

void DisplayRev(int iNo)
{
    int iCnt = 0;

    for(iCnt = 10; iCnt >= 10; iCnt--)
    {
        printf("%d * %d = %d\n",iNo,iCnt,iNo*iCnt);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter The Number: ");
    scanf("%d",&iValue);

    DisplayRevs(iValue);

    return EXIT_SUCCESS;
}