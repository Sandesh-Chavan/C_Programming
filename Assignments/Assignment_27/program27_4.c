
#include<stdio.h>
#include<stdbool.h>

bool ChkVowel(char *str)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] == 'a' || str[iCnt] == 'e' ||
           str[iCnt] == 'i' || str[iCnt] == 'o' ||
           str[iCnt] == 'u' || str[iCnt] == 'A' ||
           str[iCnt] == 'E' || str[iCnt] == 'I' ||
           str[iCnt] == 'O' || str[iCnt] == 'U')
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
    bool bRet = false;

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    bRet = ChkVowel(Arr);

    if(bRet == true)
    {
        printf("Vowel is Present\n");
    }
    else
    {
        printf("Vowel is Not Present\n");
    }

    return 0;
}
