#include <stdio.h>
void main()
{
    int i,num,fact=1;
    printf("entre the value ");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    fact=fact*i;
printf("fact:%d",fact);
}
                                         