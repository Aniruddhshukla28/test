#include <iostream>
using namespace std;

int main() 
{
    int matrix[3][3];
    int i,j;

    cout<<"Enter 3 numbers for each row:"<<endl;

    for (i=0;i<3;i++) 
    {
        cout<<"Row "<<i+1<<": ";
        for(j=0;j<3;j++)
        {
            cin>>matrix[i][j];
        }
    }

    int biggest_no = matrix[0][0];
    int smallest_no = matrix[0][0];
    int sum = 0;

    for (i=0;i<3;i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            if (matrix[i][j] > biggest_no) 
            {
                biggest_no = matrix[i][j];
            }
            if (matrix[i][j] < smallest_no) 
            {
                smallest_no = matrix[i][j];
            }
            sum += matrix[i][j];
        }
    }

    double average = (double)sum / 9;

    cout<<endl<< "--- Result ---"<<endl;

    cout<<"The biggest number in the entire matrix is: "<<biggest_no<<endl;

    cout<<"The smallest number in the entire matrix is: "<<smallest_no<<endl;

    cout<<"The sum of all elements is: "<<sum<<endl;
    
    cout<<"The average of all elements is: "<<average<<endl;

    
}
