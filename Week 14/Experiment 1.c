/* Program to find total and average of n students using structures */
#include<stdio.h>
struct student
{
int marks[5],total;
float avg;
};
void main()
{
struct student s[10];
int n,i,j;
printf("\n Enter number of students:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
s[i].total=0;
printf("\n Enter marks of student %d:",i+1);
for(j=0;j<5;j++)
{
scanf("%d",&s[i].marks[j]);
s[i].total=s[i].total+s[i].marks[j];
}
s[i].avg=s[i].total/5.0;
}
for(i=0;i<n;i++)
{
printf("\n Student %d",i+1);
printf("\n Total=%d",s[i].total);
printf("\n Average=%f",s[i].avg);
}
}
