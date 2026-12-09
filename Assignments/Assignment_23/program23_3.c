
#include<stdio.h>

void StrToggX(char *str)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] >= 'A' && str[iCnt] <= 'Z')
        {
            str[iCnt] = str[iCnt] + 32;
        }
        else if(str[iCnt] >= 'a' && str[iCnt] <= 'z')
        {
            str[iCnt] = str[iCnt] - 32;
        }

        iCnt++;
    }
}

int main()
{
    char Arr[100];

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    StrToggX(Arr);

    printf("Output: %s", Arr);

    return 0;
}
