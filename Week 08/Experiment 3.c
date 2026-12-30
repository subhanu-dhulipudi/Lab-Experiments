/* Program to find factorial using recursion */
#include<stdio.h>
int fact(int n);
void main()
{
int n,res;
printf("\n Enter a number:");
scanf("%d",&n);
res=fact(n);
printf("\n Factorial=%d",res);
}
int fact(int n)
{
if(n==0 || n==1)
return 1;
else
return n*fact(n-1);
}
