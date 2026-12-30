/* Program to compare two strings using strcmp() */
#include<stdio.h>
#include<string.h>
void main()
{
char a[50],b[50];
int res;
printf("\n Enter first string:");
scanf("%s",a);
printf("\n Enter second string:");
scanf("%s",b);
res=strcmp(a,b);
if(res==0)
printf("\n Strings are equal");
else
printf("\n Strings are not equal");
}
