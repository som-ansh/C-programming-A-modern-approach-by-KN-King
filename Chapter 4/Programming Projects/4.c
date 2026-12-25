#include<stdio.h>

int main(void)
{
    int number, digit_0, digit_1, digit_2, digit_3, digit_4;
    printf("Enter a number between 0 and 32767 : ");
    scanf("%d", &number);

    digit_0 = number % 8;
    number = number/8;

    digit_1 = number % 8;
    number = number/8;

    digit_2 = number % 8;
    number = number/8;

    digit_3 = number % 8;
    number = number/8;

    digit_4 = number % 8;
    number = number/8;


    printf("In Octal, your number is %d%d%d%d%d", digit_4, digit_3, digit_2, digit_1, digit_0);

    return 0;
}