///	wap to to convert temperature based on weather
#include "stdio.h"
int main()
{
    float Celsius,fahrenheit;
    printf("Enter temperture in celsius:");
    scanf("%f",&Celsius);
    fahrenheit =(Celsius*9/5)+32;
    printf("Enter temperture in fahrenheit:");
    scanf("%f",&fahrenheit);
    fahrenheit =(Celsius*9/5)+32;
    printf("Temperature in  Fahrenheit is :%f",fahrenheit);

    printf("Temperature in Celsius: %f",Celsius);
    return 0;
}