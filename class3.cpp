
#include <iostream>
using namespace std;

int main() {
    int arr[] = {8, 9, 5, 8, 9};
    int n = 5;
    
    int target;
    cout<<"Number to be searched ";
    cin>>target;
    
    bool found=0; 

    
    for ( int i=0;i<=4;i++)
     {
        if (arr[i]==target)
         {
            cout<<"Element "<<target<<endl<<"number found: "<< (i+1);
            found=1;
            break; 
        }
    }

    
    if (!found) {
        cout<<endl<< "Elemnt is not in the array." ;
    }

    
}

//some changes