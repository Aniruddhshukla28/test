#include <stdio.h>
void main()
{
    int n;
    printf("entre any no from 1 to 4");
    scanf("%d",&n);
    switch(n)
    {
        case 1: printf("\nyou pressed one");
            break;
        case 2: printf("\nyou pressed two");
           break;
        case 3: printf("\nyou pressed three");
           break;
        case 4: printf("\nyou pressed four");
        break;
    }
}