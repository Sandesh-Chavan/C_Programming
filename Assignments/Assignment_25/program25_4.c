
#include<stdio.h>
#include<stdbool.h>

bool ChkSmall(char ch)
{
    if(ch >= 'a' && ch <= 'z')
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

    bRet = ChkSmall(ch);

    if(bRet == true)
    {
        printf("Character is Small\n");
    }
    else
    {
        printf("Character is Not Small\n");
    }

    return 0;
}
