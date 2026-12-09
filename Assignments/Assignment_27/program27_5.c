
#include<stdio.h>
#include<string.h>

void DisplayReverse(char *str)
{
    int iCnt = 0;

    iCnt = strlen(str) - 1;

    while(iCnt >= 0)
    {
        printf("%c", str[iCnt]);
        iCnt--;
    }
}

int main()
{
    char Arr[100];

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    Arr[strcspn(Arr, "\n")] = '\0';

    printf("Reverse String: ");

    DisplayReverse(Arr);

    return 0;
}
