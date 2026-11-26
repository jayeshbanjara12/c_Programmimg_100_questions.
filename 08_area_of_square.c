#include <stdio.h>
int main()
{
    int radius;
    float PI = 3.14159;
    printf("enter the radius of circle");
    scanf("%d", &radius);
    printf("the area of circle is %2f", PI * radius * radius);
    return 0;
}