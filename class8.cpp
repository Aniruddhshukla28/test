// printing of matrix with fixed elements
#include <iostream>
using namespace std;
int main()

{
    int i,j;
    int a[3][3]={{1,2,3},
                 {4,5,6},
                 {7,8,9}
    };
    for(i=0;i<=2;i++)
    for(j=0;j<=2;j++)

    
      for(i=0;i<=2;i++)
{    for(j=0;j<=2;j++)
cout<<a[j][i]<<"  ";
cout<<endl;
}
}