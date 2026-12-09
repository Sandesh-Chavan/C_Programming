
#include<stdio.h>
#include<stdbool.h>

bool CheckDigit(char *str, char ch)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] == ch)
        {
            return true;
        }

        iCnt++;
    }

    return false;
}

int main()
{
    char Arr[100];
    char ch = '\0';
    bool bRet = false;

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    printf("Enter Number: ");
    scanf("%c", &ch);

    bRet = CheckDigit(Arr, ch);

    if(bRet == true)
    {
        printf("Number is Present");
    }
    else
    {
        printf("Number is Not Present");
    }

    return 0;
}
