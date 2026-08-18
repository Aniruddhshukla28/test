#include<iostream>
using namespace std;
 
int main()
{
    int a[5];
    int i;
    int Asc=1;
    int Dec=1;
    

    cout << "Entre the numbers of your choice: ";

    for(i=0;i<=4;i++)
        cin>>a[i];



    for(i=0;i<4;i++)

    {
        if(a[i]>a[i+1])
        {
            Asc=0; 
        }


        if(a[i]<a[i+1])
        {
            Dec=0; 
        }
    }

    if(Asc==1)
    {
        cout<<endl<< "Your numbers are sorted ";
        cout<<endl<< "You are a genius";
        cout<<endl<< "Your numbers are in ascending order";
    }

    else if(Dec==1)
    { 
        cout<<endl<< "Your numbers are sorted ";
        cout<<endl<< "You are a genius";
        cout<<endl<< "Your numbers are in decending order";
    }
    else
    {
        cout<<endl<< "Your numbers are not sorted";
        cout<<endl<< "Sorry buddy";
    }
    
 
}