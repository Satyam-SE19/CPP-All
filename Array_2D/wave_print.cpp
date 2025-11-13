#include <iostream>
#include <vector>
using namespace std;

void wavePrintMatrix(vector<vector<int> > a) {
    int n = a.size();
    int m = a[0].size();
    bool flag = true;
    for (int i = 0; i < m; i++) {
        if (flag) {
            for (int j = 0; j < n; j++) {
                cout << a[j][i] << " ";
            }
            flag = false;
        } else {
            for (int j = n - 1; j >= 0; j--) {
                cout << a[j][i] << " ";
            }
            flag = true;
        }
    }
    cout << endl;  // For a new line after printing the matrix
}

int main() {
    vector<vector<int> > arr;
    
    vector<int> a1{1, 2, 3, 4};
    vector<int> a2{5, 6, 7, 8};
    vector<int> a3{9, 10, 11, 12};
    
    arr.push_back(a1);
    arr.push_back(a2);
    arr.push_back(a3);
    
    wavePrintMatrix(arr);
    
    return 0;
}
