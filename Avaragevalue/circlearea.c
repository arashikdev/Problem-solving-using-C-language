#include <stdio.h>
#include <math.h>
#define M_PI 3.14159265358979323846
int main()
{
    float radious, area;
    printf("Enter radious:");
    scanf("%f", &radious);
    area = M_PI * radious * radious;
    printf("Area of circle=%.2f", area);
    return 0;
}