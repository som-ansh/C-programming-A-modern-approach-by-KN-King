#include<stdio.h>

int main(void)
{
    int hours, minutes, minutes_since_midnight;

    printf("Enter a 24-hour time: ");
    scanf("%d : %d", &hours, &minutes);

    minutes_since_midnight = (hours * 60) + minutes;

    
}