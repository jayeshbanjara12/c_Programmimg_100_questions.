#include<stdio.h>
int main(){
    int marks;
    printf("Welcome to Grade Calculator\n");
    printf("please enter your marks");
    scanf("%d",&marks);

    if(marks > 90){
        printf("you got grade A");
    }else if (marks > 75){
        printf("you got grade B");
    }else if(marks > 60){
        printf("you got grade C");
    }else if(marks > 30){
        printf("you got grade D");
    }else {
        printf("you are fail with F grade");
    }
    return 0;
}