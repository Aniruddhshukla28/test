#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    
    cout<<"Enter rows and columns: ";
    cin>>rows>>cols;
    
    int matrix[rows][cols];
    
    cout<<"Enter matrix elements:"<<endl;
    for(int i=0;i<rows;i++)
     {
        for(int j=0;j<cols;j++)
         {
            cin>>matrix[i][j];
        }
    }
    
    int target;
    cout<<"Enter the number to find: ";
    cin>>target;
    
    int count = 0;
    for(int i=0;i<rows;i++) {
        for(int j=0;j<cols;j++) {
            if(matrix[i][j] == target) {
                count++;
            }
        }
    }
    
    if(count>0)
     {
        cout<<"Number found!"<<endl;
        cout<< "It appears "<<count<< " times in the matrix."<<endl;
    } 
    else
     {
        cout<<"Number not found in the matrix."<<endl;
    }
    
}