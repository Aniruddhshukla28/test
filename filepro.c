#include<stdio.h>

int main()
{
 FILE *fp;
 char ch;
 fp = fopen("bill.txt","r");
 ch=fgetc(fp);
 while(ch!=EOF)
    { printf("%c",ch);
        ch=fgetc(fp);
    }
 fclose(fp);

}