#include<stdio.h>

int main(void)
{
    float commission, number_of_shares, price_per_share, value, rival_commission;

    printf("Enter the number of shares: ");
    scanf("%f", &number_of_shares);

     printf("Enter the price of each share: ");
    scanf("%f", &price_per_share);

    value = number_of_shares * price_per_share;

    if(value < 2500.00f)
    {
        commission = 30.00f + (0.017 * value);
    }
    else if(value < 6250.00f)
    {
        commission = 56.00f + (0.0066f * value);
    }
    else if(value < 20000.00f)
    {
        printf("HERE");
        commission = 76.00f + (0.0034 * value);
    }
    else if(value < 50000.00f)
    {
        commission = 100.00f + (0.0022f * value);
    }
    else if(value < 500000.00f)
    {
        commission = 155.00f + (0.0011f * value);
    }
    else
    {
        commission = 255.00f + (0.0009f * value);
    }

    printf("Commission: $%.2f\n", commission);

    if(number_of_shares < 2000)
    {
        rival_commission = 33.00f + ((3 * number_of_shares) / 100);
    }
    else
    {
        rival_commission = 33.00f + ((2 * number_of_shares) / 100);
    }

    printf("Rival commission : $%.2f\n", rival_commission);

    return 0;
}