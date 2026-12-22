#include<stdio.h>

int main(void)
{
    int number_part_1, number_part_2, number_part_3;

    printf("Enter phone number [(xxx) xxx-xxxx] : ");
    scanf("(%d) %d-%d", &number_part_1, &number_part_2, &number_part_3);

    printf("You entered %d.%d.%d", number_part_1, number_part_2, number_part_3);

    return 0;
}