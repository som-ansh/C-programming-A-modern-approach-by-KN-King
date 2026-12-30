#include<stdio.h>

int main(void)
{
    int income;
    float tax_amount;

    printf("Enter your taxable income: ");
    scanf("%d", &income);

    if(income <= 750)
    {
        tax_amount = 0.01 * income;
    }
    else if(income <= 2250)
    {
        tax_amount = 7.50f + (0.02f * (income - 750));
    }
    else if(income <=3750)
    {
        tax_amount = 37.50f + (0.03f * (income - 2250));
    }
    else if(income <= 5250)
    {
        tax_amount = 82.50f + (0.04f * (income - 3750));
    }
    else if(income <= 7000)
    {
        tax_amount = 142.50f + (0.05f * (income - 5250));
    }
    else
    {
        tax_amount = 230.00f + (0.06f * (income - 7000));
    }

    printf("Tax to be paid: %.2f", tax_amount);

    return 0;
}