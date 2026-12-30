/* Program to perform linear search in an array */
#include<stdio.h>
void main()
{
int a[10],n,i,key,flag=0;
printf("\n Enter number of elements:");
scanf("%d",&n);
printf("\n Enter array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("\n Enter element to search:");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
flag=1;
break;
}
}
if(flag==1)
printf("\n Element found at position %d",i+1);
else
printf("\n Element not found");
}
