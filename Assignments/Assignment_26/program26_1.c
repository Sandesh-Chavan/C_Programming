
#include<stdio.h>

void DisplayASCII()
{
    int iCnt = 0;

    printf("Character\tDecimal\tHexadecimal\tOctal\n");

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        printf("%c\t\t%d\t%X\t\t%o\n",
                (unsigned char)iCnt,
                iCnt,
                iCnt,
                iCnt);
    }
}

int main()
{
    DisplayASCII();

    return 0;
}
