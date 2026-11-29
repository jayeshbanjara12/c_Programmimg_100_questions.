#include<stdio.h>
int main(){
    int num;
    printf("please enter the number ");
    scanf("%d",&num);
    int i=1;
    int sum =0;
    while(i<=num){
        sum+=i;
        i+=2;
    }
    printf("the sum of all  odd numbers from 1 to %d is %d\n",num,sum);
    return 0;

}