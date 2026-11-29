#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Width = 0, Height = 0, Area = 0;

    printf("Enter Width:\n");
    scanf("%d", &Width);

    printf("Enter Height:\n");
    scanf("%d", &Height);

    Area = Width * Height;

    printf("Area of Rectangle is: %d\n", Area);

    return EXIT_SUCCESS;
}