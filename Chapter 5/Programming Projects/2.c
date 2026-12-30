#include<stdio.h>

int main(void)
{
    int hours, minutes;

    printf("Enter a 24-hour time (HH:MM): ");
    scanf("%d : %d", &hours, &minutes);

    printf("Equivalent 12-hour time: ");

    if(hours == 0)
    {
        printf("%d:%d", 12, minutes);
    }
    else if(hours < 13)
    {
        printf("%d:%d", hours, minutes);
    }
    else
    {
        switch(hours)
        {
            case 13 : printf("%d:%d", 1, minutes); break;
            case 14 : printf("%d:%d", 2, minutes); break;
            case 15 : printf("%d:%d", 3, minutes); break;
            case 16 : printf("%d:%d", 4, minutes); break;
            case 17 : printf("%d:%d", 5, minutes); break;
            case 18 : printf("%d:%d", 6, minutes); break;
            case 19 : printf("%d:%d", 7, minutes); break;
            case 20 : printf("%d:%d", 8, minutes); break;
            case 21 : printf("%d:%d", 9, minutes); break;
            case 22 : printf("%d:%d", 10, minutes); break;
            case 23 : printf("%d:%d", 11, minutes); break;
            case 24 : printf("%d:%d", 12, minutes); break;
        }
    }

    if(hours < 13)
    {
        printf(" AM");
    }
    else
    {
        printf(" PM");
    }

    return 0;
}