 # include <iostream>
 using namespace std;

bool findKey(int array[][3], int n, int m, int key) {
    cout << "findKey: " << endl;
    for(int i = 0; i <n; i++) {
        for(int j = 0; j < m; j++) {
            if(array[i][j]==key){
                return true;
            }
        }
    }
    return false;
}

//  void printRowWiseSum(int array[][3], int n, int m){
//     // row sum -> row wise traversal

//     cout << "Print row wise sum" << endl;
//     for(int i=0; i<n; i++){
//         int sum = 0;
//         for(int j=0; j<m; j++){
//             sum = sum + array[i][j];
//         }
//         cout << "Sum of "<< i <<" Index is: " << sum << endl;
//     }
//  }
 int main()
{
    int n,m;
    n = 3;
    m = 3;
    cout << "Take input in a array: " << endl;
    int array[3][3];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> array[i][j];
        }
    }
    cout << "Print Array: " << endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << array[i][j] << " ";
        }
        cout << endl;
    }
    
    // printRowWiseSum(array, n, m);
    int key = 18;
    if (findKey(array,n,m,key)){
        cout << "True" << endl;
    }
    else {
        cout << "False" << endl;
    }
    
}