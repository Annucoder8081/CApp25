#include "stdio.h"
int main()
{
    int r ,c,sp;
    for(r=1;r<=5;r++)
    {
        for(sp=1;sp<=r-1;sp++)
       {
         printf(" ");
       }
      for(c=1;c<=6-r;c++)
      {
        printf("*") ;
      }
      printf("\n"); 
    }
}
