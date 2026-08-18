#include <iostream>
#include<vector>
using namespace std;

int main()
{
vector <int> v={10,20,30,40,50,60,30,20};
int key,found=0;

cout<<"entre key";
cin>>key;
for (int i=0;i<v.size();i++)
    {
        if(v[i]==key)
        {
            v.erase(v.begin()+i);
            found=1;
            i--;
        }
    }
if (found==1)
cout<<endl<<"element found and deleted";
else
cout<<endl<<"element not found";
 cout<<endl<<"new vector";
 for(int ele :v)
 {
 cout<<ele<<" ";
 }
}
