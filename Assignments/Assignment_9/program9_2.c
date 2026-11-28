#include<stdio.h>
#include<stdlib.h>

float Convert(float iUSD)
{
    float iINR = 0.0f;

    iINR = iUSD * 94.80f;

    return iINR;
}

int main()
{
    float iDollar = 0.0f;
    float iRupees = 0.0f;

    printf("Enter USD Amount: ");
    scanf("%f", &iDollar);

    iRupees = Convert(iDollar);

    printf("Indian Currency = %.2f INR\n", iRupees);

    return EXIT_SUCCESS;
}