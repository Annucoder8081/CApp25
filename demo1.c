#include <stdio.h>
int main()
{
    float p,r,t,si;
    p=100;
    r=10;
    t=5;
    si=(p*r*t)/100;
    printf("simple interest= %f\n",si);
    scanf("%f%f%f",&p,&r,&t);
    return 0;


}