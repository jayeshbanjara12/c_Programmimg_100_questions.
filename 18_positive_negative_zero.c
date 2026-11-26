#include<stdio.h>
int main(){
    int number;
    printf("please enter your number\n");
    scanf("%d",&number);

if (number > 0){
    printf("The number is positive");
}else if(number < 0){
printf("The number is negative");
}else{
    printf("The number is zero");

}
return 0;
}
