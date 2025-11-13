//purpose of this code is the find the element in 2D array;


#include <iostream>
using namespace std;

bool binarySearch(int arr[][4],int row, int col, int target) {
    int start = 0;
    int end = row*col - 1;
    int mid = start + (end - start)/2;
    while(start<=end) {
        int rowIndex = mid/col;    //it means that middle element is at which index of rows;
        int colIndex = mid%col;    // it means that middle element is at which index of columns;
        int element = arr[rowIndex][colIndex]; // and finally i found it the middle value of that middle element with the help of rows and columns index
        if(element == target) {
            cout << "[" << rowIndex << "," << colIndex << "]" << endl;;
            return true;
        }else if(element < target) {
            start = mid+1;
        }else if(element > target) {
            end = mid - 1;
        }mid = start + (end - start)/2;
    }
    return false;
}

int main() {
    int arr[5][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16},{17,18,19,20}};
    int row = 5;
    int col = 4;
    int target = 1;

    bool ans = binarySearch(arr,row,col,target);
    if(ans){
        cout << "found" << endl;
    }else{
        cout << "Not found" << endl;
    }
}