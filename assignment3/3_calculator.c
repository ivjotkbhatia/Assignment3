#include<stdio.h>
#include<math.h>
int main()
{
float x , y;
printf("enter x\n");
scanf("%f" , &x);
printf("enter y\n");
scanf("%f",&y);
int choice;
printf("enter 1 for addition\n");
printf("enter 2 for substraction\n");
printf("enter 3 for multiplication\n");
printf("enter 4 for division\n");
printf("enter 5 for modulo\n");
scanf("%d" , &choice);
switch (choice) {
    case 1 : printf("x+y= %f\n" , x+y);
   break;
    case 2 : printf("x-y = %f\n", x-y);
    break;
    case 3 : printf("x*y = %f\n" , x*y);
    break;
    case 4 : printf("x/y = %f\n" , x/y);
    break;
    case 5 : printf("x%y = %d\n" , (int)x%(int)y);
    break;
    default : printf("wrong input");
}


return 0;}