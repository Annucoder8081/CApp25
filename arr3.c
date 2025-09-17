
#include"stdio.h"
int main()
{
    int arr[5];
    printf("enter a number:");
    for(int i=0;i<10;i++){
    scanf("%d",&arr[i]);
    }
    printf("display element:");
    for(int i=0;i<10;i++){
    printf("%d,",arr[i]);
    }
     printf("\ndisplay element divisual/3/5:")
      for(int i=0;i<10;i++){
        if (arr[i]%3==0 && arr[i]%5==0)

        {
          printf("\n%d,",arr[i]);
        }

      }
      
}