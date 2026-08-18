#include<stdio.h>

int main()
{
 FILE *fp;

 fp = fopen("bill2.txt","a");
 fputc('C',fp);
 printf("Data Saved....!!!");
 fclose(fp);
 
}