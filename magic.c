//magic number
//num=1729
// sum=9+2+7+=19 rev=91multi=19*91=1729
#include "stdio.h"
int main()
{
int num,sum=0,rem,rev=0,Multi;
printf("Enter number");
scanf("%d",&num);//1729
int store=num;//1729
while(num>0)//172>0 17>0 1>0 0>0
  {
   
     rem=num%10;//1729%10=9 172%10=2 17%10=71%10=1
     sum=sum+rem;//0+9=9+2=11+7=18+1=19
     num=num/10; //1729/10=172/10=17/10=1/10=0

  }
   int store2=sum; //19
   while(sum>0)//1>0 0>0
  {
    rem=sum%10; //19%10=1%10=1
    rev=rev*10+rem; //0+9=9*10+1=91
    sum=sum/10;//19/10=1/10=0

   }
   Multi=store2*rev;
   if(Multi==store)
   printf("this is magic number");
else
printf("error");
}