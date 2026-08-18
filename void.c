#include<stdio.h>
struct employee
{ int code;
  char name[20];
};

int main()
{   struct employee e1,e2;
    printf("Enter code and name");
    scanf("%d%s",&e1.code,e1.name);
    printf("Enter code and name");
    scanf("%d%s",&e2.code,e2.name);

    printf("\n%d %s",e1.code,e1.name);
    printf("\n%d %s",e2.code,e2.name);

}