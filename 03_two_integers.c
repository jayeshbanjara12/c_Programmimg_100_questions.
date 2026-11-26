/*Create a program to declare two ntegers variables,assign them values 
and display their values */

#include<stdio.h>
int main(){
    int a,b; 
    printf("please enter the first number ");
    scanf("%d",&a);
    printf("please enter the second number");
    scanf("%d",&b);

    printf("the value of %d and %d ",a,b);
    return 0;
}