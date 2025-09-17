#include <stdio.h>
#include<ctype.h>
void main()
{
char ch;
printf("Enter character:");
scanf("%c",&ch);
char con=toupper(ch);
if(con=='A' || con=='E'||con=='I' ||con=='O' ||con=='U')
{
    printf("character is vowel:%c");

}
else
{
    printf("character is consonant:%c");

}

}
