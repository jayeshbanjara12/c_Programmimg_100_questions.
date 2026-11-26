#include<stdio.h>
int main(){
    float length,width, perimeter;


    printf("enter length");
    scanf("%f",&length);
    printf("enter width");
    scanf("%f", &width);

    perimeter= 2*(length+width);
    printf("the perimeter is %.2f",perimeter);
return 0;


}