#include "stdio.h"
#include "ctype.h"
int n1,n2;// globle varible
 void main()

{
    int ch;
    printf("Enter choice");
    scanf("%d",&ch);
    switch (ch)
    {
        case 1:
        printf("Enter n1,n2 value:");
        scanf("%d%d",&n1,&n2);
        printf("Addition is :%d",(n1+n2));
        break;

        case 2:
        printf("Enter n1,n2 value:");
        scanf("%d%d",&n1,&n2);
        printf("substract is:%d",(n1-n2));
        break;

        case 3:
        printf("Enter n1,n2 value:");
        scanf("%d%d",&n1,&n2);
        printf("multiply is :%d",(n1*n2));
        break;

        default:
        printf("invalid choice");
    }
}
