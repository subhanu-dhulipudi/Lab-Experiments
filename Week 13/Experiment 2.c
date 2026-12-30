/* Program to enter student marks using calloc() and display failed students */
#include<stdio.h>
#include<stdlib.h>
void main()
{
int *a,n,i;
a=NULL;
printf("\n Enter number of students:");
scanf("%d",&n);
a=(int *)calloc(n,sizeof(int));
printf("\n Enter student marks:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("\n Failed students marks:");
for(i=0;i<n;i++)
{
if(a[i]<40)
printf("\n Student %d : %d",i+1,a[i]);
}
free(a);
}
