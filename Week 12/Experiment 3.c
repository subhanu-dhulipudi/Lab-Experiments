/* Program to concatenate two strings using strcat() */
#include<stdio.h>
#include<string.h>
void main()
{
char a[100],b[50];
printf("\n Enter first string:");
scanf("%s",a);
printf("\n Enter second string:");
scanf("%s",b);
strcat(a,b);
printf("\n Concatenated string=%s",a);
}
