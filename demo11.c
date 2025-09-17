#include"stdio.h"
#include"math.h"
void main()
{
    int r,h;
    printf("Enter r,h value:");
    scanf("%d%d",&r,&h);
    float A=3.14*r*r+3.14*sqrt(r*r+h*h);
    printf("surface is :%f",A);
}