#include<stdio.h>
#include<math.h>
int main()
{
int x,i;
printf("enter the value of x");
scanf("%d" , &x);
printf("the multiplication table of %d is" , x);
for(i=1;i<=10;i++)
{
    printf("%d*%d=%d" , x,i,x*i);
}
return 0;
}


