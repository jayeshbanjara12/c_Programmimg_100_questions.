#include<stdio.h>
#include<math.h>
int main(){
float principle,Rate,time;
printf("welcome to compound intrest calulator\n");
printf("please enter principle ");
scanf("%f",&principle);
printf("enter rate ");
scanf("%f",&Rate);
printf("enter time ");
scanf("%f",&time);

float intrest= principle*pow((1+Rate/100),time);
printf("\ncompund intrest: %.2f",intrest);
return 0;
} 