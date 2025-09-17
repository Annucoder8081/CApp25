#include<stdio.h>
int main()
{
    
    float width,length,area,perimeter;
    printf("Enter the width  of the rectangle:");
    scanf("%f",&width);
    printf("Enter the length of the rectangle:");
    scanf("%f",&length);
    area=length*width; 
    perimeter=2* (width+length);
    printf(" Area of the rectangle: %f\n",area);
    printf("The perimeter of the rectangle is: %f\n",perimeter);
    return 0;
}