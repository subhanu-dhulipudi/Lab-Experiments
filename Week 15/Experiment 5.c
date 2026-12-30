/* Program to count lines, words and characters in a file */
#include<stdio.h>
void main()
{
FILE *fp;
char ch;
int lines=0,words=0,chars=0;
int flag=0;
fp=fopen("abc.txt","r");
while((ch=fgetc(fp))!=EOF)
{
chars++;
if(ch=='\n')
lines++;
if(ch==' ' || ch=='\n' || ch=='\t')
flag=0;
else if(flag==0)
{
words++;
flag=1;
}
}
printf("\n Characters=%d",chars);
printf("\n Words=%d",words);
printf("\n Lines=%d",lines);
fclose(fp);
}
