#include<stdio.h>
int main()
{
    int a[3][4],i,j;
    printf("entre the value of 2D element");
    for(i=0;i<=2;i++)
    for(j=0;j<=3;j++)
scanf("%d",&a[i][j]);

printf(" \nthe value of 2D element");
    for(i=0;i<=2;i++)
   { for(j=0;j<=3;j++)
printf("%d",a[i][j]);
printf("\n");
   }
}