#include "stdio.h"
#include "math.h"
int main()
{
    float a,b,c,disc,root1,root2;
    printf("enter a value");
    scanf("%f",&a);
    printf("enter a value");
    scanf("%f",&b);
    printf("enter a value");
    scanf("%f",&c);

    disc=b*b-4*a*c;
    root1=(-b+sqrt(disc))/(2*a);
    root2=(-b-sqrt(disc))/(2*a);
    printf("root1 =%0.2f\n",root1);
    printf("root2 =%0.2f\n",root2);
}    