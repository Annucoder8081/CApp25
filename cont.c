#include "stdio.h"
int main ()
{
    int a;
    printf("enter a number");
    scanf("%d",&a);
    for(int i=1;i<=a;i++)
    {
        if(i==12 ||   i==30 ||i==50)
        continue;
    printf("%d ",i);
    }
    return 0; 
}            