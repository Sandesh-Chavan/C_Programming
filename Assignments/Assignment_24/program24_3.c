
#include<stdio.h>

int FirstOcc(char *str, char ch)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] == ch)
        {
            return iCnt;
        }

        iCnt++;
    }

    return -1;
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

    iRet = FirstOcc(Arr, ch);

    if(iRet == -1)
    {
        printf("Character Not Found");
    }
    else
    {
        printf("First Occurrence Index: %d", iRet);
    }

    return 0;
}
