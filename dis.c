#include<stdio.h>
void main()
{
    float item,cost,net_priceA,net_priceB,disA,disB,price;
    printf("entre the value of item");
    scanf("%f",&item);
    printf("\nenter the cost");
    scanf("%f",&cost);
    price=item*cost;
    disA=(price*10)/100;
    disB=(price*5)/100;
    net_priceA=price-disA;
    net_priceB=price-disB;
    if(net_priceA>5000)
    printf("net price is:%f",net_priceA);
else
printf("net price is:%f",net_priceB);
}