#include<stdio.h>
int main()
{
int count , fact,n;
printf("enter the value of n\n");
scanf("%d" , &n);
count=1;
fact=1;
while(count<=n){
    fact=fact*count;
    count++;
}
printf("the factorial of %d is %d" , n , fact);
return 0;
}