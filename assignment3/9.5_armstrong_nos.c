#include <stdio.h>
#include<math.h>

int main() {
    int i,digit,cube,sum,num;
    printf("the armstrong series are\n");
    for(i=100;i<=999;i++)
    {
    num=i;
    sum=0;
    
    while(num>0)
    {
    digit=num%10;
    num=num/10;
    cube=digit*digit*digit;
    sum=sum+cube;
    }
    if(i==sum)
    printf("%d\n" ,i);
    }
    return 0;
}