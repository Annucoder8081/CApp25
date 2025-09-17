#include "stdio.h"
void main()
{
    int num;
    printf("Enter the size of Array");
    scanf("%d",&num);
    int arr[num];
    printf("Enter element in array");
    for(int i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n");
    printf("Display Array");
    for(int i=0;i<num;i++);
    {
        printf("%d",arr[i]);
    }
    
}