#include<stdio.h>
int length(char *p)
{
    int len=0;
    while(*p!='\0')
    {   len++;
        p++;
    }
    return len;
}

int main()
{
 char str[20]="WELCOME";
 int l;
 l = length(str);

 printf("\nLength of string is %d",l);


}