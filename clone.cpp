#include<iostream>
using namespace std;

class student

{
    int roll;
    string name;
    int m1,m2,m3;
    float total,per;

public:
    void input()
    {
        cout<<"entre the roll,name and marks";
        cin>>roll>>name>>m1>>m2>>m3;

    }
    void gen_result()
    {
        total=m1+m2+m3;
        per=(total*100)/300;
        cout<<endl<<"Roll :"<<roll;
        cout<<endl<<"Name :"<<name;
        cout<<endl<<"Total :"<<total;
        cout<<endl<<"Per :"<<per;

    }
};
int main()
{
    student s;
    s.input();
    s.gen_result()

}