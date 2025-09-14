#include<stdio.h>
int main()
{
    int x;
    printf("enter the value of x\n");
    scanf("%d",&x);
    x%2==0?printf("The number %d is even",x):printf("The number %d is odd",x);
    return 0;
}
