#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
 {
   for(int icnt = 1; icnt <= iNo; icnt++)
 {
    printf("$\t*\t");
 }
 
 }


int main()
{
    int iValue = 0;

    printf("Enter The Number:\n");
    scanf("%d",&iValue);

    pattern(iValue);



    return EXIT_SUCCESS;
}