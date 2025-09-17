#include "stdio.h"
#include "stdlib.h"
int main()
{
    int n;
    printf("Enter size of string:");
    scanf("%d",&n);
    fflush(stdin);
    char name[n];
    printf("Enter name:");
    scanf("%[^\n]s",&name);
    printf("Name is:%s",name);
}
    