#include<stdio.h>

int main(void)
{
    int  speed;

    printf("Enter wind speed (knot): ");
    scanf("%d", &speed);

    if(speed < 1)
    {
        printf("Calm");
    }
    else if(speed < 4)
    {
        printf("Light Air");
    }
    else if(speed < 28)
    {
        printf("Breeze");
    }
    else if(speed < 48)
    {
        printf("Gale");
    }
    else if(speed < 64)
    {
        printf("Storm");
    }
    else
    {
        printf("Hurricane");
    }

    return 0;
}