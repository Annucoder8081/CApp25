// paturen I 
 //        ******
//           *
  //         *
    //       *
  //         * 
 //        ******  

 #include "stdio.h"
void main()
{
    for(int r=1;r<=5;r++)
    {
        for(int c=1;c<=5;c++)
        {
            if(r==1 || r==5)
            {
                printf("*");
            }
            else if (c==3)
            {
                printf("  *");
            }
            else 
            {
                printf("");
            }
        }
            printf("\n");

    }
}

    