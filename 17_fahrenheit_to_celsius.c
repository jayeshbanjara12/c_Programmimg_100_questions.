#include<stdio.h>
int main(){
    float f;
printf("welcome to temperature converter\n");
printf("enter temp in f\n");
scanf("%f",&f);

float celcius = (f-32)*5/9;
printf("temp in celcius is:%.2f",celcius);
return 0;

}