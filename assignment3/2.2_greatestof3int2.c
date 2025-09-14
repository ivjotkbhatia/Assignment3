#include<stdio.h>
int main()
{
int x,y,z,larger, largest;
printf("enter the three integers\n");
scanf("%d%d%d" , &x,&y,&z);
larger=(x>y)? x:y;
largest=(larger>z) ?larger : z;
printf("the largest of the three integers is:%d" , largest);
return 0;


    
}