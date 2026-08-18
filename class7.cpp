#include <iostream>
using namespace std;
int main()
 {
    int a[3][4];
    int i,j;

    cout<<"entre the element";
    for(i=0;i<=2;i++)
    for(j=0;j<=3;j++)
cin>>a[i][j];

cout<<"element of 2d array"<<endl;
    for(i=0;i<=2;i++)
    {for(j=0;j<=3;j++)
cout<<a[i][j]<<"   ";
cout<<endl;
    }
}