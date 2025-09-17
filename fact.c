// Wap factorial number "
#include"stdio.h"
void main()
{
    int num,fab=1;
    printf("Enter number");
    scanf("%d",&num);
    while(num>0)
    {
        fab=fab*num;
             num--;
    } 
    printf("Factorial is: %d",fab);
}

