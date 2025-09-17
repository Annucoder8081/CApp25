//	wap to calculate student marksheet and division
#include "stdio.h"
int main()
{
    int p,c,h,b,e,per;
    printf("Enter marks in five subject :");
    scanf("%d%d%d%d%d",&p,&c,&h,&b,&e);
    per=((p+c+h+b+e)*100)/500;
    if (per>=75)
    {
        printf("first Division");
    }
    else if (per>=50)
    {
        printf("second Division");
    }
    else if (per>=45)
{
    printf("third division");
}
else
    {
        printf("fail");
    }
    printf("percentage:%d",per);
    return 0;


}
     