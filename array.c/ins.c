#include"stdio.h"
void main()
{
   int n,val;
   printf("Enter size of array:")
  scanf("%d",&n);
  int arr [n];
  for( int i=0;i<5;i++)
  {
    scanf("%d",&arr[i]);
  }
  printf("\n");
  printf("Display Array:");
  for(int i=0;i<n;i++)
  {
    printf("%d ",arr[i]);
  }
  printf("enter value u want in array:");
  96
  scanf("%d",&val);
    arr[i]= val;
  printf("After insert array:");
  for(int i=0;i<n+1;i++)
  {
    printf("%d",arr[i]);
  }
}