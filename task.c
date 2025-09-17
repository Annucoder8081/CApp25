//	wap to find number is leap year or not
#include "stdio.h"
int main()
{
    int year;
    printf("enter a year:");
    scanf("%d",&year);
    if ((year % 400 ==0)||((year % 4 == 0)&&(year % 100 != 0)))
    {
        printf("%d this is leap year:",year);

    }
    else{
        printf("%d this is not leap year:",year);
    }
    return 0;
}