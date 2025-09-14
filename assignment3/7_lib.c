#include<stdio.h>
#include<math.h>
int main()
{
int days;
float fine;
printf("enter the delay of days in returning the book\n");
scanf("%d" , &days);
if(days<=5)
printf("fine = 0.5 rs\n");
if(days>5 && days<=10)
printf("fine = 1.0 rs\n");
if(days>10 && days<30)
printf("fine= 5.0 rs\n");
if(days>30)
printf("your membership is cancelled\n");
 return 0;
}