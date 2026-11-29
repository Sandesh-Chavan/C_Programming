#include<stdio.h>
#include<stdlib.h>

float SqftToSqm(float Sqft)
{
    float Sqm = 0.0;

    Sqm = Sqft * 0.092903;

    return Sqm;
}

int main()
{
    float fSqft = 0.0, fRet = 0.0;

    printf("Enter Area in Square Feet:\n");
    scanf("%f", &fSqft);

    fRet = SqftToSqm(fSqft);

    printf("Area in Square Meter is: %.4f\n", fRet);

    return EXIT_SUCCESS;
}