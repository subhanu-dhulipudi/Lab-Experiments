/* Program to print last n characters of a file */
#include<stdio.h>
void main()
{
FILE *fp;
int n,size,ch;
fp=fopen("abc.txt","r");
printf("\n Enter number of characters:");
scanf("%d",&n);
fseek(fp,0,SEEK_END);
size=ftell(fp);
if(n>size)
n=size;
fseek(fp,-n,SEEK_END);
printf("\n Last %d characters:",n);
while((ch=fgetc(fp))!=EOF)
{
printf("%c",ch);
}
fclose(fp);
}
