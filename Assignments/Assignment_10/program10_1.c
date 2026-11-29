#include<stdio.h>
#include<stdlib.h>

float Area(float fRadius)
{
    float fArea = 0.0f;

    fArea = 3.14 * fRadius * fRadius;

    return fArea;
}

int main()
{
    float fValue = 0.0f;
    float fRet = 0.0f;

    printf("Enter Radius:\n");
    scanf("%f", &fValue);

    fRet = Area(fValue);

    printf("Area of Circle is: %f\n", fRet);

    return 0;
}