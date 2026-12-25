/* Program to write and read text into a file */
#include<stdio.h>
void main()
{
FILE *fp;
char a[100];
fp=fopen("abc.txt","w");
printf("\n Enter text:");
gets(a);
fprintf(fp,"%s",a);
fclose(fp);

fp=fopen("abc.txt","r");
printf("\n File contents:");
fgets(a,100,fp);
printf("%s",a);
fclose(fp);
}
