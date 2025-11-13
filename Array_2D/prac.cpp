#include <iostream>
using namespace std;
int main() {
    // // Declare and initialize a 3x3 integer array
    // int brr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    // int size = sizeof(brr) / sizeof(brr[0]);

    // // Print the array in a spiral order
    // // outer loop for row wise print of the array
    // for(int i = 0; i < size; i++){

    //     // inner loop for column wise print of the array
    //     //for every row we need to print value each column
    //     for(int j = 0; j < size;j++) {
    //         cout << brr[i][j] << " ";
    //     }cout << endl;
    // }


    // cout << endl;
    // cout << "column wise print " << endl;
    // // Print the array in column-wise order
    // for(int i = 0; i < size; i++){

    //     // inner loop for row wise print of the array
    //     //for every column we need to print value each row
    //     for(int j = 0; j < size;j++) {
    //         cout << brr[j][i] << " ";
    //     }cout << endl;
    // }


    //Declare array members;
    int arr [3][4];

    //take input in array
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            cin >> arr[i][j];
        }
    }

    // print output all the elements of array in 2D representation
    cout << "Printing the elements of 2D array: " << endl;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            cout << arr[i][j] << " ";
        }cout << endl;
    }
}