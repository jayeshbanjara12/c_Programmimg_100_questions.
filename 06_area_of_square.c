/*#include<stdio.h>
int main(){
int side;
printf("enter the side of square");
scanf("%d",&side);
 
printf("the area of square is %d cm*cm", side*side);
return 0;
}*/

#include<stdio.h>
int main(){
    int side;
    printf("enter the side of square");
    scanf("%d", &side);
    int area = side * side;
    printf("the area of square is %d cm*cm", area);
    return 0;
}

