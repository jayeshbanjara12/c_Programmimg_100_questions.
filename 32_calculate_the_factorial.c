#include<stdio.h>
int main(){
    int num;
    int fact=1;
    printf("welcome to the world of factorial\n");
    printf("please enter the number ");
    scanf("%d",&num);
     
    for (int i=2;i<=num;i++){
        fact*=i;
    }
    printf("The factorial of %d is %d",num,fact);
    return 0;
}