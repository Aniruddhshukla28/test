#include<iostream>
using namespace std;

int main()
{
    int age,out;
    cout<<endl<<"entre your age to proceed";
    cin>>age;


    try
{    
    if(age<=18)
    throw out;
}

catch(int out)
{
    cout<<endl<<"you are not allowed to entre";

}
cout<<endl<<"this is ur space";
}