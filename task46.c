#include "stdio.h"
int main()
{
    for(int r=1;r<=7;r++)
    {
        for(int sp=3;sp>=r || sp>=8-r;sp--)
        {
            printf(" ");
        }

         for(int c=1;c<=r && c<=8-r;c++)
         {
            printf(" *");
         }
        printf("\n");

        
    }
}