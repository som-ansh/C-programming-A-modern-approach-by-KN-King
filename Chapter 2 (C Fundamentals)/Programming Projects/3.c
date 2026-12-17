#include<stdio.h>

#define PI (22.0f / 7.0f)

int main(void)
{
    float radius, volume;

    printf("Enter the radius of the Sphere: ");
    scanf("%f", &radius);

    volume = (4.0f/3.0f) * PI * radius * radius * radius;

    printf("Volume of the sphere : %.2f", volume);

    return 0;
}