#include<stdio.h>
#include<stdlib.h>

void Display(char Name[])
{
    printf("Your name is: %s\n", Name);
}

int main()
{
    char Arr[100];

    printf("Enter your name:\n");
    scanf("%99s", Arr);

    Display(Arr);

    return EXIT_SUCCESS;
}