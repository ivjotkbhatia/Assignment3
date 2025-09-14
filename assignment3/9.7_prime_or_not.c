#include<stdio.h>
#include<math.h>
int main()
{
    int num,i;
    printf("enter the number");
    scanf("%d" , &num);
    for(i=2;i<=sqrt(num);i++)
    if(num%i==0)
    break;
    if(i>sqrt(num))
    printf("%d is prime" , num);
    else
    printf("%d is not prime", num);
    
    return 0;
}