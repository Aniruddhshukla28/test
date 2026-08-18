#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<vector<int>>
     matrix = {
        {1, 2, 3, 4},
        {5, 2, 7, 2},
        {9, 10, 2, 12}
    };

    int target;
    cout << "Enter the element you want to search: ";
    cin >> target;

    int count = 0;

    for (const auto& row : matrix)
     {
        for (int element : row)
         {
            if (element == target)
             {
                count++;
            }
        }
    }

    if (count > 0)
     {
        cout << "\nElement " << target << " found!" << endl;
        cout << "It appears " << count << " times in the matrix." << endl;
    }
     else
      {
        cout << "\nElement " << target << " not found in the matrix." << endl;
    }

    
}
//linked list is a dynamic and a homogenous data structure which can be physically non linear and logically linear
its a collection of element where elements are stored in the form of nodes where each node has two part 
1. data part --> which contain data
2. pointer part -->which points its successeor part


 self refential field --> where data stores same data as its own .

 pointer-:
 poitner is a variable which can point to another variable
