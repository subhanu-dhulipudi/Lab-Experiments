/* Program to merge two files into a third file using command-line arguments */
#include<stdio.h>
void main(int argc,char *argv[])
{
FILE *fp1,*fp2,*fp3;
char ch;
fp1=fopen(argv[1],"r");
fp2=fopen(argv[2],"r");
fp3=fopen(argv[3],"w");
while((ch=fgetc(fp1))!=EOF)
{
fputc(ch,fp3);
}
while((ch=fgetc(fp2))!=EOF)
{
fputc(ch,fp3);
}
printf("\n Files merged successfully");
fclose(fp1);
fclose(fp2);
fclose(fp3);
}
