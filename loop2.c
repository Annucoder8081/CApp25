#include"stdio.h"
void main()
{
    int i=1,z=1;
    printf("Enter your number ");
    scanf("%d",&i);
     while(z<=100)
    {
        int c=i*z;
        printf("%d",c);
        z++;
    }

}