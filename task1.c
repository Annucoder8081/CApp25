//	wap to check given member is eligibilitye for voting
#include "stdio.h"
int main()
{
    int age;
    printf("Enter member age: ");
    scanf("%d", &age);
   if(age>=18)
   {
    printf("eligibility for vote:%d",age);

   }
  else
 {
    printf(" is not eligibility for vote:%d",age);

 }
 return 0;
}
 
     
