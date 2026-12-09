
#include<stdio.h>

int Difference(char *str)
{
    int iCnt = 0;
    int iSmall = 0;
    int iCapital = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] >= 'a' && str[iCnt] <= 'z')
        {
            iSmall++;
        }
        else if(str[iCnt] >= 'A' && str[iCnt] <= 'Z')
        {
            iCapital++;
        }

        iCnt++;
    }

    return iSmall - iCapital;
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    iRet = Difference(Arr);

    printf("Difference is: %d\n", iRet);

    return 0;
}
