/* Program to calculate NCR value using functions */
#include<stdio.h>
int fact(int n);
int ncr(int n,int r);
void main()
{
int n,r,res;
printf("\n Enter n and r values:");
scanf("%d%d",&n,&r);
res=ncr(n,r);
printf("\n NCR value=%d",res);
}
int fact(int n)
{
int i,f=1;
for(i=1;i<=n;i++)
{
f=f*i;
}
return f;
}
int ncr(int n,int r)
{
return fact(n)/(fact(r)*fact(n-r));
}
