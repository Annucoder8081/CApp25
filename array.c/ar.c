#include "stdio.h"
int main()
{
    int arr[5];
    printf("Enter Element Number:\n");
    for(int i=0;i<5;i++)
    {
    scanf("%d",&arr[i]);
    }
    for(int i=0;i<5;i++)
    {
    if(arr[i]%2==0)
    printf("\n %d",i);
    }
}