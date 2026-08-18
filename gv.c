#include<stdio.h>
void sum(int A[5])
{
int i,sum=0;
for(i=0;i<=4;i++)   
sum= sum+A[i];
printf("\nsum of array %d",sum);
}
void main()
{
    int i;
    int a[5]={4,9,7,6,1};
    sum(a);
}