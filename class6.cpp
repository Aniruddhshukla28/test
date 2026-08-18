#include<iostream>
using namespace std;

int main()
{
    int a[5]={30,5,3,9,9};

    int i,max,max2;
    
    max=a[0];
    for(i=0;i<=4;i++)
        if(a[i]>max)
            max=a[i];

    if(a[0] == max) {
        max2 = a[1]; 
    } else {
        max2 = a[0]; 
    }
   for(i=0;i<=4;i++)
        if(a[i]>max2 && a[i]!=max)
            max2=a[i];


    cout<<"biggest number is"<<max;
    cout<<endl<<"second biggest number is"<<max2;

    
}