 # include <iostream>
 using namespace std;
 void printcolsWiseSum(int array[][3], int n, int m){
    // column sum -> column wise traversal

    cout << "Print column wise sum" << endl;
    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=0; j<m; j++){
            sum = sum + array[j][i];
        }
        cout << "Sum of "<< i <<" Index is: " << sum << endl;
    }
 }
 int main()
{
    int n,m;
    n = 3;
    m = 3;
    int array[3][3];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> array[i][j];
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << array[i][j] << " ";
        }
        cout << endl;
    }
    
    printcolsWiseSum(array, n, m);
    
}