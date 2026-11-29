#include<stdio.h>
#include<stdlib.h>

float KMtoMeter(float KM)
{
    float Meter = 0.0;

    Meter = KM * 1000;

    return Meter;
}

int main()
{
    float fKM = 0.0, fRet = 0.0;

    printf("Enter Distance in Kilometer:\n");
    scanf("%f", &fKM);

    fRet = KMtoMeter(fKM);

    printf("Distance in Meter is: %.2f\n", fRet);

    return EXIT_SUCCESS;
}