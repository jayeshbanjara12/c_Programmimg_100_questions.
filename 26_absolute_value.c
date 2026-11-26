#include <stdio.h>
int main()
{
    int number;
    printf("please enter the number");
    scanf("%d", &number);

    printf("%d is the absolute number",
           (number >0 ? number : -number)); 
    return 0;
}