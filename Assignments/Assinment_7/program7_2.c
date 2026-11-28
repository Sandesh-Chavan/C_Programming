/*
   Input = 5
   Output = 1  2 3 4 5
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    for(int iCnt =1;iCnt <=iNo;iCnt++)
    {
        printf("%d\t",iCnt);
    }
}


int main()
{
    int iValue = 0;

    printf("Enter The Number:\n");
    scanf("%d\n",&iValue);

    Display(iValue);


    return EXIT_SUCCESS;
}