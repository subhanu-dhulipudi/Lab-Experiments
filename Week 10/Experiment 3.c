/* Program to find transpose of a matrix using function */
#include<stdio.h>
void transpose(int a[10][10],int r,int c);
void main()
{
int a[10][10],i,j,r,c;
printf("\n Enter rows and columns:");
scanf("%d%d",&r,&c);
printf("\n Enter matrix elements:");
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
{
scanf("%d",&a[i][j]);
}
}
transpose(a,r,c);
}
void transpose(int a[10][10],int r,int c)
{
int i,j;
printf("\n Transpose of matrix:");
for(i=0;i<c;i++)
{
for(j=0;j<r;j++)
{
printf("%d\t",a[j][i]);
}
printf("\n");
}
}
