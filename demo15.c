//	wap to find biggest number in 4 num using ladder if

#include <stdio.h>
int main()
{
    int n1,n2,n3,n4;
    printf("Enter n1,n2,n3,n4 value:");
    scanf("%d%d%d%d",&n1,&n2,&n3,&n4);
    int max=n1>n2 && n1>n3 && n1>n4?n1:n2>n1 && n2>n3&&n2>n4?n2:n3>n1 && n3>n2&&n3>n4?n3:n4;
    printf("Maximum is:%d",max);
    
}