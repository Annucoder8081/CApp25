#include "stdio.h"
int main()
{
    int n,t,sum=0;
     printf("Enter the neon num");
     scanf("%d",&n);
     t=n*n;
     while(t>0)

     {
    
        sum=sum+t%10;
        t=t/10;

     }
     
        if(sum==n)
        {
           printf("neon num");
        }   
        else
        {
        printf("not neon num");
        }
        return 0;
} 