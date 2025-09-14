#include<stdio.h>
int main()
{
long int x,y,z;
int n,i;
printf("enter the value of n\n");
scanf("%d" , &n);
printf("the fibonacci series are");
x=0;
y=1;
printf("%ld\n" , y);
for(i=1;i<n;i++)
{
    z=x+y;
    printf("%ld\n", z);
    x=y;
    y=z;
    }
    return 0;
    }
