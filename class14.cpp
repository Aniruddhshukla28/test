// for finding biggest no in each row
#include <iostream>
using namespace std;

int main() {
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

    cout<<endl<< "--- Result ---"<<endl;

    for(int i=0;i<3;i++) 
    {
        int biggest_no = matrix[i][0];

        for(int j=1;j<3;j++)
         {
            if(matrix[i][j]>biggest_no)
             {
                biggest_no = matrix[i][j];
            }
        }

        cout<<"Row "<<i+1<<" max: "<<biggest_no<<endl;
    }
}