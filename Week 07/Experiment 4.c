/* Program to perform arithmetic operations using functions */
#include<stdio.h>
int add(int a,int b);
int sub(int a,int b);
int mul(int a,int b);
float div(int a,int b);
void main()
{
int a,b,ch;
printf("\n Enter two numbers:");
scanf("%d%d",&a,&b);
printf("\n 1.Addition");
printf("\n 2.Subtraction");
printf("\n 3.Multiplication");
printf("\n 4.Division");
printf("\n Enter your choice:");
scanf("%d",&ch);
switch(ch)
{
case 1:
printf("\n Result=%d",add(a,b));
break;
case 2:
printf("\n Result=%d",sub(a,b));
break;
case 3:
printf("\n Result=%d",mul(a,b));
break;
case 4:
if(b!=0)
printf("\n Result=%f",div(a,b));
else
printf("\n Division not possible");
break;
default:
printf("\n Invalid choice");
}
}
int add(int a,int b)
{
return a+b;
}
int sub(int a,int b)
{
return a-b;
}
int mul(int a,int b)
{
return a*b;
}
float div(int a,int b)
{
return (float)a/b;
}
