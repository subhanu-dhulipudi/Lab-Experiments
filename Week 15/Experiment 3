/* Program to copy contents of one file to another */
#include<stdio.h>
void main()
{
FILE *fp1,*fp2;
char ch;
fp1=fopen("abc.txt","r");
fp2=fopen("copy.txt","w");
while((ch=fgetc(fp1))!=EOF)
{
fputc(ch,fp2);
}
printf("\n File copied successfully");
fclose(fp1);
fclose(fp2);
}
