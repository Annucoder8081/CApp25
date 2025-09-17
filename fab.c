// fabonacci series
// 01 1 2 3 5 8 13 21 ......
#include "stdio.h"
int main()
{
    int n1=0,n2=1,n;
    int n3=n1+n2;
    printf("How many terms in seres:");
    scanf("%d",&n);
    printf("series is: %d %d ",n1,n2);
    int i=3;
    while(i<=n)
    {
        printf("%d ",n3);
        n1=n2;
        n2=n3;
        n3=n1+n2;
        i++;
    }
}