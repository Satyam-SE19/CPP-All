#include <iostream>
#include <vector>
using namespace std;
int main () {
    // vector<int> arr{1,2,3,3,4,6,8};
    // vector<int> brr{3,3,4,9,10};
    int n1;
    cout << "Enter the size of array" << endl;
    cin >> n1;
    int arr[n1];
    for(int i=0;i<n1;i++){
        cin >> arr[i];
    }

    int n2;
    cout << "Enter the size of array 2" << endl;
    cin >> n2;
    int brr[n2];
    for(int i=0;i<n2;i++){
        cin >> brr[i];
    }


    vector<int> ans;
    //outer loop on arr vector
    for(int i = 0; i < n1; i++) {
        int element = arr[i];
        for(int j = 0; j < n1; j++) {
            if(element == brr[j]) {
                brr[i] = -1;
                ans.push_back(element);
                break;
            }
        }
    }
    for(auto value : ans) {
        cout << value << " ";
    }
}