#include<stdio.h>
int main()
{
    int x;
    printf("enter x\n");
    scanf("%d", &x);
    x>=0?printf("The number %d is positive",x):printf("The number %d is negative",x);
    return 0;
}
