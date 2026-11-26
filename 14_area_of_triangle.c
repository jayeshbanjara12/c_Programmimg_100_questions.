#include <stdio.h>
int main()
{
   float B, H, area;

    printf("enter base");
    scanf("%f", &B);
    printf("enter height");
    scanf("%f", &H);

    area = 0.5 * B * H;

    printf("area of triangle is %f", area);
    return 0;
}