#include"stdio.h"
void main()
{
    int num,fact=1;
    printf("Enter your number: ");
    scanf("%d",&num);
    int i=1;
     while(i<=num)
    {
        fact= i*fact;
        i++;
    }
     printf("%d",fact);

}