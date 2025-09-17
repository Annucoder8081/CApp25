#include<stdio.h>
int main()
{
    float base_area,height,volume;
    printf("Enter the base area of the pyramid:");
    scanf("%f",&base_area);
    printf("Enter the height of the pyramid:");
    scanf("%f",&height);
    volume=(1./3.)* base_area*height;
    printf("The volume of the pyramid is: %f\n",volume);
    return 0;
}