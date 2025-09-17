#include"stdio.h"
#include "string.h"
int main()
{
    char name[5];
    printf("Enter Any string name:");
    gets (name);
    printf("String is:%s\n",name);
    printf("lenght is: %d",strlen(name));
}