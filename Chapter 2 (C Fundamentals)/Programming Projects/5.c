#include<stdio.h>

int main(void)
{
   int x = 0, value = 0 ;

   printf("Enter the value of x: ");
   scanf("%d", &x);

   value = (3*x*x*x*x*x) + (2*x*x*x*x) - (5*x*x*x) - (x*x) + (7*x) - 6;
   
   printf("Value of the polynomial: %d", value);

   return 0;

}