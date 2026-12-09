
#include<stdio.h>
#include<stdbool.h>

bool ChkDigit(char ch)
{
    if(ch >= '0' && ch <= '9')
    {
        return true;
    }

    return false;
}

int main()
{
    char ch = '\0';
    bool bRet = false;

    printf("Enter Character: ");
    scanf("%c", &ch);

    bRet = ChkDigit(ch);

    if(bRet == true)
    {
        printf("Character is Digit\n");
    }
    else
    {
        printf("Character is Not Digit\n");
    }

    return 0;
}
