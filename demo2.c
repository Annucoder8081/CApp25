#include<stdio.h.>
#define PI 3.14
int main()
{
    float radius,volume,surface_area;
    printf("Enter the radius of the half sphere:");
    scanf("%f",&radius);
    volume=(2/3)*PI*radius*radius*radius;
    surface_area=3*PI*radius*radius;
    printf("volume of half sphere=%.2f\n",volume);
    printf("surface area of half sphere=%.2f\n",surface_area);
    return 0;
    
}