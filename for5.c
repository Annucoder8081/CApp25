#include "stdio.h"
void main ()
{
    int num,count=0;
    printf("Enter number:");
    scanf("%d",&num);//5
    int i=1;
    while(i<=num) //1<=5,2<=5,3,4,5 6<=5
    {
        if(num%i==0)//5%1==0 5%2!=0..5%5==0
        count++;//0 1 2
        i++;
    }
    if(count==2)
    printf("this is prime number ");
else
printf("error");
}