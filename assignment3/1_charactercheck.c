#include<stdio.h>
int main()
{
char x ;
printf("enter the value of x\n");
scanf("%c" ,&x);
if(x>=65 && x<=90)
printf("the character is a capital letter");
else if (x>= 97 && x<= 122)
printf("the character is a small letter");
else if (x>= 48 && x<=57)
printf("the character is a digit");
else
    printf("the character is a special character");
    return 0 ;
}