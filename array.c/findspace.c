#include"stdio.h"
void main()
{
    int i,space=0;
    char str[50];
    printf("Enter your string:");
    gets(str);
    for(i=0;str[i]!='\0';i++)
    if ( str[i]==' ')
    {
        space++;

    }
      printf("  space find is:%d",space);
}

