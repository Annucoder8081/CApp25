#include "stdio.h"
int main ()
    {
            int a,count=0;
            printf("Enter a check for digit");
            scanf("%d",&a);
            while (a!=0)
            {
                a=a/10;
                count++;
            }
            printf("Digit is %d",count);

    }