#include"stdio.h"
#include"ctype.h"
void main()
{
    char ch;
    printf("Enter choice:");
    scanf("%c",&ch);
    char c=toupper(ch);
    switch(ch)
    {
        case 'A':
        printf("Armstrong");
        break;
        case 'B':
        printf("Boolean number");
        break;
        case 'C':
        printf("c sharp");
        break;
        default:
        printf("Invalid choice");
    }

}