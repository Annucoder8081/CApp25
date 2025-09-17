#include "stdio.h"
void main()
{
    int n ,index, ele;
    printf("How many terms u want in array:");
    scanf("%d",&n); //5
    int arr [n] ; //5....0 to 4
    printf("Enter array %d element:",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);//10 20 30 40 50
    }
    printf("Ente the index remove:");
    scanf("%d",&index); //2
   
    printf("\n");
    printf("old element is :\n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);

    }
    printf("\n");
    printf("Remove element are:");
    for(int i=0;i<n;i++) //i=0,1,2,
    {
        if(index==i) //2==2
        {
            continue;
        }
        printf("%d ",arr[i]);
    }
  


}