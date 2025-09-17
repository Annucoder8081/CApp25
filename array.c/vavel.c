#include "stdio.h"
int main()
{
    int i;
    char str[50];
    printf("Enter your string:");
    gets(str);
    printf("vowels in your string:");
    for(i=0;str[i]!='\0';i++){
    if ( str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'|| str[i]=='U' || str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'|| str[i]=='u')
    printf("%c",str[i]);
    }
     
}

