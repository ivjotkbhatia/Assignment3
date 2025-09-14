#include<stdio.h>
int main()
{
int x;
printf("enter the value of x\n");
scanf("%d" , &x);
if(x%5==0 && x%8==0)
printf("the number %d is divisible by 5 and 8" , x);
else if(x%5==0 || x%8==0)
printf("the number %d is divisible by 5 or 8" , x);
else 
printf("the number %d not divisible by 5 or 8 ", x);
return 0;
}