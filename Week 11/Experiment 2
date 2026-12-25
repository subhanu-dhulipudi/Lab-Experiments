/* Program to demonstrate dangling pointer */
#include<stdio.h>
#include<stdlib.h>
void main()
{
int *p;
p=(int *)malloc(sizeof(int));
*p=10;
printf("\n Value=%d",*p);
free(p);
p=NULL;
printf("\n Memory is released");
}
