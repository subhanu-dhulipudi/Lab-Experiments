/* Program to write and read data into a binary file */
#include<stdio.h>
void main()
{
FILE *fp;
int a,b;
printf("\n Enter a number:");
scanf("%d",&a);
fp=fopen("data.dat","wb");
fwrite(&a,sizeof(a),1,fp);
fclose(fp);

fp=fopen("data.dat","rb");
fread(&b,sizeof(b),1,fp);
printf("\n Read value=%d",b);
fclose(fp);
}
