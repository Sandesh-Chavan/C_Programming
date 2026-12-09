
#include<stdio.h>
#include<ctype.h>

void DisplaySchedule(char chDiv)
{
    chDiv = tolower((unsigned char)chDiv);

    switch(chDiv)
    {
        case 'a':
            printf("Your exam at 7:00 AM\n");
            break;

        case 'b':
            printf("Your exam at 8:30 AM\n");
            break;

        case 'c':
            printf("Your exam at 9:20 AM\n");
            break;

        case 'd':
            printf("Your exam at 10:30 AM");
            break;

        default:
            printf("Invalid Division");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter your division: ");
    scanf(" %c", &cValue);

    DisplaySchedule(cValue);

    return 0;
}
