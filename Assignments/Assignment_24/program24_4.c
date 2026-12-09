
#include<stdio.h>

int LastOcc(char *str, char ch)
{
    int iCnt = 0;
    int iRet = -1;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] == ch)
        {
            iRet = iCnt;
        }

        iCnt++;
    }

    return iRet;
}

int main()
{
    char Arr[100];
    char ch = '\0';
    int iRet = 0;

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    printf("Enter Character: ");
    scanf(" %c", &ch);

    iRet = LastOcc(Arr, ch);

    if(iRet == -1)
    {
        printf("Character Not Found");
    }
    else
    {
        printf("Last Occurrence Index: %d", iRet);
    }

    return 0;
}
