/* Program to find sum of natural numbers using recursion */
#include<stdio.h>
int sum(int n);
void main()
{
int n,res;
printf("\n Enter a number:");
scanf("%d",&n);
res=sum(n);
printf("\n Sum=%d",res);
}
int sum(int n)
{
if(n==0)
return 0;
else
return n+sum(n-1);
}
