/* Program to count lowercase, uppercase, digits and other characters using pointers */
#include<stdio.h>
void main()
{
char a[100],*p;
int lower=0,upper=0,digit=0,other=0;
printf("\n Enter a string:");
scanf("%s",a);
p=a;
while(*p!='\0')
{
if(*p>='a' && *p<='z')
lower++;
else if(*p>='A' && *p<='Z')
upper++;
else if(*p>='0' && *p<='9')
digit++;
else
other++;
p++;
}
printf("\n Lowercase=%d",lower);
printf("\n Uppercase=%d",upper);
printf("\n Digits=%d",digit);
printf("\n Other characters=%d",other);
}
