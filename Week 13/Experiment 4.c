/* Program to demonstrate realloc() */
#include<stdio.h>
#include<stdlib.h>
void main()
{
int *a,n,i;
printf("\n Enter number of elements:");
scanf("%d",&n);
a=(int *)malloc(n*sizeof(int));
printf("\n Enter array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("\n Enter new size:");
scanf("%d",&n);
a=(int *)realloc(a,n*sizeof(int));
printf("\n Enter new elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("\n Array elements:");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
free(a);
}
