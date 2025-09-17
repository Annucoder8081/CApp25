#include "stdio.h"
void main()
{
    int sum=0;
     for( int i=1;i<=10;i++)
     {
       sum=sum+i;
     }
     float avg=(float)sum/10;
     printf(" Average is:%f",(avg));
}