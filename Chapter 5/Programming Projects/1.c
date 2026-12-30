#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter a number ");
    scanf("%d", &number);

    printf("The number %d has ", number);
    if(number < 10)
    {
        printf("%d digits", 1);
    }
    else if(number < 100)
    {
        printf("%d digits", 2);
    }
    else if(number <1000)
    {
        printf("%d digits", 3);
    }
    else if(number < 10000)
    {
        printf("%d digits", 4);
    }

    return 0;
}