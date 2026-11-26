#include<stdio.h>
int main(){
float P,T,R;
printf("welcome to simple intrest calculator\n");
printf("please enter principle ");
scanf("%f",&P);
printf("enter time ");
scanf("%f",&T);
printf("enter rate ");
scanf("%f",&R);

float intrest =(P*T*R)/100;
printf("\nsimple intrest is:%.2f",intrest);
return 0;


}