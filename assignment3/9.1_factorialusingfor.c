#include<stdio.h>
int main()
{
int count,fact,n;
printf("enter the value of n\n");
scanf("%d" , &n);
fact=1;
for(count=1;count<=n;count++){
fact=fact*count;
}
    printf("the factorial of %d is %d" , n , fact);


return 0;
}