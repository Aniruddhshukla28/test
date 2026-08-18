#include<iostream>
using namespace std;

class circle
{float r,area;
 public:
 void read(){   
cout<<"entre thre radius of the circle";
cin>>r;
}

void cal_area()
{
    area=3.14*r*r;
    cout<<endl<<"area of circle is: "<<area;
}
};
int main()
{
    circle C,C2;
    C.read();
    C.cal_area();

}