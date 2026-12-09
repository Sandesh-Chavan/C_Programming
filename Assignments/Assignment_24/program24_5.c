
#include<stdio.h>
#include<string.h>

void StrRevX(char *str)
{
    int iStart = 0;
    int iEnd = strlen(str) - 1;
    char temp = '\0';

    while(iStart < iEnd)
    {
        temp = str[iStart];
        str[iStart] = str[iEnd];
        str[iEnd] = temp;

        iStart++;
        iEnd--;
    }
}

int main()
{
    char Arr[100];

    printf("Enter String: ");
    fgets(Arr, sizeof(Arr), stdin);

    Arr[strcspn(Arr, "\n")] = '\0';

    StrRevX(Arr);

    printf("Reversed String: %s\n", Arr);

    return 0;
}
