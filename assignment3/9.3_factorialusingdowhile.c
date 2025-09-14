#include<stdio.h>
int main()
{
int fact,count,n;
printf("enter the value of n\n");
scanf("%d" , &n);
count=1;
fact=1;
do
{
   fact=fact*count;
  count++;
}
 while (count<=n);
 printf("the factorial of %d is %d" , n,fact);
 return 0;
}