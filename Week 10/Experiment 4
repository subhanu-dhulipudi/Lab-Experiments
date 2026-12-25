/* Program to sort array elements using bubble sort */
#include<stdio.h>
void main()
{
int a[10],n,i,j,temp;
printf("\n Enter number of elements:");
scanf("%d",&n);
printf("\n Enter array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
if(a[j]>a[j+1])
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}
printf("\n Sorted array:");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
}
