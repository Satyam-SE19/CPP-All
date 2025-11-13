#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;

int main() {
    int n1;
    cout << "n1 = ";
    cin >> n1;
    int arr[n1];   // first array
    for(int i = 0; i < n1; i++) {
        cin >> arr[i];          // input of second array
    }
    int size1 = sizeof(arr)/sizeof(arr[0]);

    int n2;
    cout << "n2 = ";
    cin >> n2;
    int brr[n2]; // second array
    for(int i = 0; i < n2; i++) {
        cin >> brr[i];      // input of second array
    }
    int size2 = sizeof(brr)/sizeof(brr[0]);

    vector<int> ans;
    for(int i = 0; i < size1; i++) {
        ans.push_back(arr[i]);           //using pushback function initialize first array in third array
    }

    for(int i = 0; i < size2; i++) {
        ans.push_back(brr[i]);           //using pushback function initialize second array in third array
    }

    cout << "Union of array is: ";
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
                     // finally print all the element in the new array.
    }
}