
#include<stdio.h>

int CountCapital(char *str)
{
    int iCnt = 0;
    int iCount = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] >= 'A' && str[iCnt] <= 'Z')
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

    iRet = CountCapital(Arr);

    printf("Frequency of Capital Characters: %d\n", iRet);

    return 0;
}
