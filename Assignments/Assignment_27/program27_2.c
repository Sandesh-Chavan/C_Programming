
#include<stdio.h>

int CountSmall(char *str)
{
    int iCnt = 0;
    int iCount = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] >= 'a' && str[iCnt] <= 'z')
        {
            iCount++;
        }

        iCnt++;
    }

    return iCount;
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    iRet = CountSmall(Arr);

    printf("Frequency of Small Characters: %d\n", iRet);

    return 0;
}
