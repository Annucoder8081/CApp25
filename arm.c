#include "Stdio.h"
int main()
{
    int n,r,t,arm=0;
    printf("enter a number");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        r=n%10;
        arm=(r*r*r)+arm;
        n=n/10;
    }
    if(t==arm)
    {
        printf("%d is Armstrong",arm);
    } 
    else
    {
        printf("%d is not Armstrong",arm);
    }
    return 0;
}