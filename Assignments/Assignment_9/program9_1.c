/*
   Input = 5
   Output =  * * * * * # # # # #

*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;
    for(iCnt = 0;iCnt<=iNo;iCnt++)
    {
        printf("*\t");
    }
    for(iCnt = 0;iCnt<=iNo;iCnt++)
    {
        printf("#\t");
    }

}

int main()
{

    int iValue = 0;

    printf("Enter The Number: ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;


    return EXIT_SUCCESS;
}