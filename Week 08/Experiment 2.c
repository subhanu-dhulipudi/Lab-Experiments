/* Program to find LCM of two numbers using recursion */
#include<stdio.h>
int lcm(int a,int b,int n);
void main()
{
int a,b,n;
printf("\n Enter two numbers:");
scanf("%d%d",&a,&b);
if(a>b)
n=a;
else
n=b;
printf("\n LCM=%d",lcm(a,b,n));
}
int lcm(int a,int b,int n)
{
if(n%a==0 && n%b==0)
return n;
else
return lcm(a,b,n+1);
}
