/* Program to find sum of array elements using malloc() */
#include<stdio.h>
#include<stdlib.h>
void main()
{
int *a,n,i,sum=0;
printf("\n Enter number of elements:");
scanf("%d",&n);
a=(int *)malloc(n*sizeof(int));
printf("\n Enter array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
sum=sum+a[i];
}
printf("\n Sum=%d",sum);
free(a);
}
