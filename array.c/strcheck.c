#include"stdio.h"
void main()
{
     int i,is =0;
     char str[100];
     printf("Enter your string:");
     gets (str);
     printf("is in your string:");
     for(i=0; str[i]!='\0';i++)
     if(str[i]=='i'&&str[i+1]=='s'||str[i]=='I'&&str[i+1]=='S'){
        is++; 

     }
     printf("Total is %d",is);
 
}