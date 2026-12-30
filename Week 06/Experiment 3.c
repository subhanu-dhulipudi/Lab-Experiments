/*Check whether a number is palindrome or not.*/
#include<stdio.h>
void main()
{
int n,rev=0,rem,temp;
printf("\n Enter a number:");
scanf("%d",&n);
temp=n;
while(n>0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if(temp==rev)
printf("\n Palindrome number");
else
printf("\n Not a palindrome number");
}
