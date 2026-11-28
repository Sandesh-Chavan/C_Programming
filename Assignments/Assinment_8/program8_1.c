#include<stdio.h>
#include<stdlib.h>

void Number(int iNo)
{
    if(iNo<=50)
    {
        printf("Small");
    }
    else if((iNo <= 50)&&(iNo >= 100))
    {
        printf("Medim");
    }
    else
    {
        printf("Large");
    }
}

int main()
{
int iValue = 0;

printf("Enter The NUmber:");
scanf("%d",&iValue);

Number(iValue);

    return EXIT_SUCCESS;
}