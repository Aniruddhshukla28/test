#include <iostream>
using namespace std;

int main() 
{
    int arr[6];
    
    cout<<"Enter 6 numbers : ";
    for(int i=0;i<6;i++) 
    {
        cin>>arr[i];
    }
    
    int target;
    cout<<"Enter number to find: ";
    cin>>target;
    
    int count = 0;
    
    for(int i=0;i<6;i++) 
    {
        if(arr[i] == target)
         {
            count++;
            cout<<"Found at position: "<<(i+1)<<endl;
        }
    }
    
    if(count == 0)
     {
        cout<<"Not found"<<endl;
    }
     else 
    {
        cout<<"Total found: "<<count<<" times"<<endl;
    }
}