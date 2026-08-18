#include<iostream>
using namespace std;
class number{
private: int a,b,c;
public:number(int x,int y,int z)

{a=x;
    b=y;
    c=z;
}
void operator -()
{
    a=-a;
    b=-b;
    c=-c;
}
void show()
{
    cout<<endl<<"A="<<a;
    cout<<endl<<"B="<<b;
    cout<<endl<<"C="<<c;
}
};
int main()
{
    number N(10,20,30);
    N.show ();
    -N;
    N.show();
}
