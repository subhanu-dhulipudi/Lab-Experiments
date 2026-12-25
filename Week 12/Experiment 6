/* Program to reverse a string using built-in and without built-in functions */
#include<stdio.h>
#include<string.h>
void main()
{
char a[50],b[50],temp;
int i,j;
printf("\n Enter a string:");
scanf("%s",a);

/* Using built-in function */
strcpy(b,a);
strrev(b);
printf("\n Reverse using built-in function=%s",b);

/* Without using built-in function */
for(j=0;a[j]!='\0';j++);
j--;
for(i=0;i<j;i++,j--)
{
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
printf("\n Reverse without built-in function=%s",a);
}
