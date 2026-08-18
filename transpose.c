#include<stdio.h>
void main()
{
    int i,j;
    int a[3][3]={{1,8,7},{8,5,6},{2,3,1}};
    
    


printf(" \nthe value of 2D element");
    for(i=0;i<=2;i++)
   { for(j=0;j<=2;j++)
printf("%d",a[j][i]);
printf("\n");
   }
}