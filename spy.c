#include "stdio.h"
int main()
{
    int n,sum=0,r=1,d;
     printf("Enter the  num");
     scanf("%d",&n);
     while(n>0)
     {
        d=n%10;
        sum=sum+d;
        r=r*d;
        n=n/10;
     }
     
        if(sum==r)
        {
           printf("spy num");
        }   
        else
        {
        printf("not spy num");
        }
        return 0;
} 