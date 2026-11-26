#include <stdio.h>
int main()
{

    int marks;
    printf("please enteer your marks");
    scanf("&d", &marks);

    printf("\nyour marks are in the category\n");
    ;
    (marks > 80) ? printf("high")
                 : (marks >= 50 ? printf("moderate")
                                : printf("low"));
    return 0;
}