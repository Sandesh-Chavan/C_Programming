
#include<stdio.h>

void DisplayDigit(char *str)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] >= '0' && str[iCnt] <= '9')
        {
            printf("%c", str[iCnt]);
        }

        iCnt++;
    }
}

int main()
{
    char Arr[100];

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    printf("Output: ");
    DisplayDigit(Arr);

    return 0;
}
