#include<stdio.h>
#include<stdlib.h>

float Percentage(int iTotal, int iObtained)
{
    float fPer = 0.0f;

    fPer = ((float)iObtained / iTotal) * 100;

    return fPer;
}

int main()
{
    int iTotal = 0, iObtained = 0;
    float fRet = 0.0f;

    printf("Enter total marks:\n");
    scanf("%d", &iTotal);

    printf("Enter obtained marks:\n");
    scanf("%d", &iObtained);

    if(iTotal <= 0 || iObtained < 0 || iObtained > iTotal)
    {
        printf("Invalid marks\n");
    }
    else
    {
        fRet = Percentage(iTotal, iObtained);
        printf("Percentage is: %.2f%%\n", fRet);
    }

    return EXIT_SUCCESS;
}