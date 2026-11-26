#include<stdio.h>
int main(){
int integer;
float decimal;
double doub;
char character;

printf("\n the size if integer is %lu bytes", sizeof(integer));
printf("\n the sixe of float is %lu bytes", sizeof(decimal));
printf("\n the size of double is %lu bytes", sizeof(doub));
printf("\n the size of char is %lu bytes", sizeof(character));

return 0;


}