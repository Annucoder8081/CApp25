#include"stdio.h"
void main()
{
    int num;
    printf("Enter The Size Of Array:");
    scanf("%d",&num);

    int arr[num];
    for(int i=0;i<num;i++);
    {
        scanf("%d",&arr[i]);
    }
    printf("ARRAY is:");
    for(int i=0;i<num;i++)
    {
        printf("%d",arr[i]);
    }
    printf("Print 3 Array");
    for(int i=0;i<3;i++)
    {
        printf("%d",arr[i]);
    } 
}