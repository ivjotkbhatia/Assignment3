#include<stdio.h>
int main()
{
int x,y,z,larger,largest;
printf("enter the value of x\n");
scanf("%d" , &x);
printf("enter the value of y\n");
scanf("%d" , &y);
printf("enter the value of z\n");
scanf("%d" , &z);
if(x>y)
larger=x;
else
larger=y;
if(z>larger)
printf("the largest number is:%d",z);
else
printf("the largest number is :%d" , larger);
 return 0;
}