#include <stdio.h>

int main() {
    float first, second, result;
    char opr;

    printf("Welcome to Calculator\n");

    printf("Please enter the first number: ");
    scanf("%f", &first);

    printf("Now please enter the second number: ");
    scanf("%f", &second);

    printf("Finally enter the operation (+, -, *, /): ");
    scanf(" %c", &opr);  
    switch(opr) {
        case '+':
            result = first + second;
            break;
        case '-':
            result = first - second;
            break;

        case '*':
            result = first * second;
            break;

        case '/':
            result = first / second;
            break;

        default:
            printf("Invalid operator! Please enter (+, -, *, /)");
            return 0;
    }

    printf("The result is %.2f\n", result);

    return 0;
}