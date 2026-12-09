
#include<stdio.h>

void DisplayWhite(char *str)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] == ' ')
        {
            printf("*");
        }

        iCnt++;
    }
}

int main()
{
    char Arr[100];

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    printf("White Spaces: ");
    DisplayWhite(Arr);

    return 0;
}
