#include"stdio.h"
int main()
{
    int arr[5];
    int max=0;
    printf("enter a number:");
    for(int i=0;i<5;i++){
    scanf("%d",&arr[i]);
    }
    
    printf("display element:");
    for(int i=0;i<5;i++){
    printf("%d,",arr[i]);
    }
     printf("\nmaximum element in inrray:");
      for(int i=0;i<5;i++){
        if(arr[i]>arr[i+1])
        max=arr[i];

      }
      printf("%d",max);
    
}  
        
      
      
