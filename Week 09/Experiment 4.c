/* Program to find 2's complement of a binary number */
#include<stdio.h>
void main()
{
char a[20];
int i,len;
printf("\n Enter a binary number:");
scanf("%s",a);
for(len=0;a[len]!='\0';len++);
for(i=len-1;i>=0;i--)
{
if(a[i]=='1')
break;
}
for(i=i-1;i>=0;i--)
{
if(a[i]=='0')
a[i]='1';
else
a[i]='0';
}
printf("\n 2's complement=%s",a);
}
