
#include<stdio.h>
#include<stdbool.h>

bool ChkCapital(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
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

    bRet = ChkCapital(ch);

    if(bRet == true)
    {
        printf("Character is Capital\n");
    }
    else
    {
        printf("Character is Not Capital\n");
    }

    return 0;
}
