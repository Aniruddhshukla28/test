#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double area;
    cout << "Enter the Total Surface Area of Cube: ";
    cin >> area;

    int side = round(sqrt(area / 6.0));

    int L = side;
    int B = side;
    int H = side;

    cout << "\nCalculated Dimensions -> L: " << L << ", B: " << B << ", H: " << H << endl;
    cout << "Creating " << L << "x" << B << "x" << H << " 3D Array Cube...\n" << endl;

    int cube[10][10][10]; 

    int value = 1;
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < B; j++) {
            for (int k = 0; k < H; k++) {
                cube[i][j][k] = value;
                value++;
            }
        }
    }

    for (int i = 0; i < L; i++) {
        cout << "Layer " << (i + 1) << ":" << endl;
        for (int j = 0; j < B; j++) {
            for (int k = 0; k < H; k++) {
                cout << cube[i][j][k] << "\t";
            }
            cout << endl;
        }
        cout << endl;
    }

}