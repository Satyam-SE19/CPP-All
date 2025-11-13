#include <iostream>
#include <limits.h>
using namespace std;

getMaxi(int arr[][3],int rows,int cols){
    int max_val = INT_MIN;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            if(arr[i][j] > max_val){
                max_val = arr[i][j];
            }
        }
    }
    return max_val;
}

int main() {
    int rows=3,cols=3;
    int arr[3][3];
    for(int i=0; i<rows; i++) {
        for(int j=0; j<cols; j++) {
            cin >> arr[i][j];
        }
    }
    for(int i=0; i<rows; i++) {
        for(int j=0; j<cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << getMaxi(arr,rows,cols);
}