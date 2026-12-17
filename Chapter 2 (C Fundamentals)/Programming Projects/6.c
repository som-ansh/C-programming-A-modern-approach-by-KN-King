#include<stdio.h>

#include<stdio.h>

int main(void)
{
    int x = 0, value = 0 ;

    printf("Enter the value of x: ");
    scanf("%d", &x);

    value = ((((3*x + 2)*x - 5)*x - 1)*x + 7)*x - 6;
    
    printf("Value of the polynomial: %d", value);

    return 0;
}