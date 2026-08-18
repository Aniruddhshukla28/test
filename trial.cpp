#include <iostream>
using namespace std;

class bank
{
    string name;
    int account_no;
    float balance;
    private:

    public:
    void input()
    {
    cout<<"entre name,account_no,balance,";
    cin>>name>>account_no>>balance;
    }
    void data()
    {
        cout<<endl<<"Name:"<<name;
        cout<<endl<<"Account_no:"<<account_no;
        cout<<endl<<"Balance:"<<balance;

    }
};
    int main()
{
    bank b;
    b.input();
    b.data();
}

