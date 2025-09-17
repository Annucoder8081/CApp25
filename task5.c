//wap to find biggest num in 4 num using nested if
#include <stdio.h>
int main()
{
    int a,b,c,d;
    printf("Enter a,b,c,d value:");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    if ((a>b)&&(a>c)&&(a>d))
    {
        printf("a is biggest");
    }
    else if ((b>c)&&(b>d))
    {
        printf("b is biggest");
    }
    else if ((c>d))
    {
        printf("c is biggest");
    }
    else 
    {
        printf("d is biggest");
    }
    return 0;
    

 }