/*
   Input = 4
   output = 4 8 12 `16 20 first 5 multiples of 4
*/

#include<stdio.h>
#include<stdlib.h>

void MultipleDisplay(int iNo)
{
    for(int iCnt = 1; iCnt<=5; iCnt++)
    {
        printf("%d\t",iCnt*iNo);
    }
  
}
int main()
{
    int iValue = 0;

    printf("Enter The Number:");
    scanf("%d",&iValue);

    MultipleDisplay(iValue);



    return EXIT_SUCCESS;
}