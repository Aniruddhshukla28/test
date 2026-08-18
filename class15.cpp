//biggest number in entire matrix
#include <iostream>
using namespace std;

int main() 
{
    int matrix[3][3];
    int i,j;

    cout<<"Enter 3 numbers for each row:"<<endl;

    for(i=0;i<3;i++) 
    {
        cout<<"Row "<<i+1<<": ";
        for(j=0;j<3;j++)
         {
            cin>>matrix[i][j];
        }
    }

    int biggest_no = matrix[0][0];

    for(i=0;i<3;i++) 
    {
        for(j=0;j<3;j++) 
        {
            if(matrix[i][j]>biggest_no) 
            {
                biggest_no = matrix[i][j];
            }
        }
    }

    cout<<endl<< "--- Result ---"<<endl;
    cout<<"The biggest number in the entire matrix is: "<<biggest_no<<endl;
}