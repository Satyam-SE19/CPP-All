#include <iostream>
using namespace std;

bool findkey(int arr[][3], int rows, int cols, int key){
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            if(arr[i][j] == key){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int arr[3][3];
    cout << "Enter elements of the array: " << endl;
    // taking input from user for array elements
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cin >> arr[i][j];
        }
    }
    int key;
    cout << "Enter the key to be searched: ";
    cin >> key;
    if(findkey(arr,3,3,key)){
        cout << "YES, This element is Present in array" << endl;
    }
    else{
        cout << "SORRY, This element is not in array "<< "PLEASE TRY AGAIN"<< endl;
    }
    return 0;
}