//	wap to find biggest number
#include <stdio.h>
int main()
{
    int n1,n2,n3,n4,max;
    printf("Enter n1,n2,n3,n4 value:");
    scanf("%d%d%d%d",&n1,&n2,&n3,&n4);
    max=(n1>n2)?(n1>n3)?(n1>n4)?n1:n4:(n3>n4)?n3:n4:(n2>n3)?(n2>n4)?n2:n4:(n3>n4)?n3:n4;
    printf("biggest no. is:%d",max);
    return 0;
    
}