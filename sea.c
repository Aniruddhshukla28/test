#include<stdio.h>
void main()
{
    int i,key,found=0;
    int a[5]={10,4,9,8,6};
    printf("entr the element to be searched");
scanf("%d",&key);
for(i=0;i<=4;i++)
{
    if(a[i]==key)
        
    { found=1;
        break;
    }
   
}
if(found==1)
printf("element found");
else
printf("element not found");
}
