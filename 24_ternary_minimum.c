#include<stdio.h>
int main(){
int first,second;
printf("please enter the firsr numnber ");
scanf ("%d",&first);
printf("please enter the second number ");
scanf("%d",&second);

int min = first<second? first:second;
printf("minimum of two number is %d",min);
return 0;


}