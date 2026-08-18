#include<iostream>
using namespace std;

int main()

{
    int a[5]={2,5,8,9,6};

int i,max,max2;
max=a[0];
for(i=0;i<=4;i++)
if(a[i]>max)
max=a[i];


cout<<"biggest number is"<<max;

}