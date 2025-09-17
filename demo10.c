#include <stdio.h>
#include <math.h>
#define PI 3.14
int main()
 {
    float r, h, surfaceArea;
     //float PI = 3.1416;
    printf("Enter the radius value: ");
    scanf("%f", &r);
    printf("Enter the height value: ");
    scanf("%f", &h);
    float A= PI * r * r + PI * r * sqrt(r * r + h * h);
    printf("Surface area of the value = %.2f\n",A );
    return 0;
}
