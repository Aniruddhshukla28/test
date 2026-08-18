#include<stdio.h>
int main()
{
    int i,j,temp;
    int a[5]={5,8,9,7,6};
    for (i=0;i<=4;i++)
    {
    for (j=0;j<4-i;j++)
    
{
    if (a[j]>a[j+1])
    {
        temp=a[j];
        a[j]=a[j+1];
        a[j+1]=temp;
    }
    
}
    }
    printf("\nThe sorted no are");

    for(i=0;i<=4;i++)
    printf("%d ",a[i]);
}