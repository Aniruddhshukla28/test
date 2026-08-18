#include <stdio.h>
void main()
{
    float m1,m2,m3,m4,total,per;
    printf("subject 1:");
    scanf("%f",&m1);
    printf("subject 2:");
    scanf("%f",&m2);
    printf("subject 3:");
    scanf("%f",&m3);
    printf("subject 4:");
    scanf("%f",&m4);
total=m1+m2+m3+m4;
per=(total*100)/400;
printf("total:%.2f/400",total);
printf("\npercentage:%.2f",per);
if(per>60)
printf("\ngrade A(1st devision)");
else if(per>40 && per<60)
printf("\ngrade B(2nd devision)");
else if(per>33 && per<40)
printf("\ngrade C(3rd devision)");
else
printf("\nfail(better luck next time)");

}