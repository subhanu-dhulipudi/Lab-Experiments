/* Program to eliminate duplicate elements in an array */
#include<stdio.h>
void main()
{
int a[10],n,i,j,k;
printf("\n Enter number of elements:");
scanf("%d",&n);
printf("\n Enter array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(a[i]==a[j])
{
for(k=j;k<n-1;k++)
{
a[k]=a[k+1];
}
n--;
j--;
}
}
}
printf("\n Array after removing duplicates:");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
}
