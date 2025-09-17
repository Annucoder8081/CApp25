// wap to area of triangle heros formula
#include"stdio.h"
#include"math.h"
void main()
{
    int a,b,c;
    printf("Enter a,b,c value:");
    scanf("%d%d%d",&a,&b,&c);//3,3,3
    float s=(a+b+c)/2 ;//3+3+3/2=4.5
    float A=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("Area is:%f",A); 
}

