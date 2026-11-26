#include <stdio.h>
int main()
{
    int first, second;
    printf("enter the first number");
    scanf("%d", &first);
    printf("enter the second number");
    scanf("%d", &second);

    printf("here are the result of operators\n");
    printf("addition:%d\n",first + second);
    printf("substract:%d\n",first - second);
    printf("multiplication:%d\n",first * second);
    printf("division:%d\n",first / second);

    return 0;
}