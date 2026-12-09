
#include<stdio.h>
#include<stdbool.h>

bool ChkChar(char *str, char ch)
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

    printf("Enter Character: ");
    scanf(" %c", &ch);

    bRet = ChkChar(Arr, ch);

    if(bRet == true)
    {
        printf("Character is Present\n");
    }
    else
    {
        printf("Character is Not Present\n");
    }

    return 0;
}
