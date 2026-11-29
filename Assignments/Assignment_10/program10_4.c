#include<stdio.h>
#include<stdlib.h>

float FhtoCs(float Fahrenheit)
{
    float Celsius = 0.0;

    Celsius = (Fahrenheit - 32) * 5.0 / 9.0;

    return Celsius;
}

int main()
{
    float fFahrenheit = 0.0, fRet = 0.0;

    printf("Enter Temperature in Fahrenheit:\n");
    scanf("%f", &fFahrenheit);

    fRet = FhtoCs(fFahrenheit);

    printf("Temperature in Celsius is: %.2f\n", fRet);

    return EXIT_SUCCESS;
}