/* Program to swap two numbers using call by reference */
#include<stdio.h>
void swap(int *a,int *b);
void main()
{
int a,b;
printf("\n Enter two numbers:");
scanf("%d%d",&a,&b);
printf("\n Before swapping:a=%d\tb=%d",a,b);
swap(&a,&b);
printf("\n After swapping:a=%d\tb=%d",a,b);
}
void swap(int *a,int *b)
{
int temp;
temp=*a;
*a=*b;
*b=temp;
}
