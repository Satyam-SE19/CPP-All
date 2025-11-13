#include <iostream>
#include <vector>
using namespace std;

int find_unique_element(vector<int> arr) {
    int unique_element = 0;
    for(int i = 0; i < arr.size(); i++) {
        unique_element = unique_element ^ arr[i];
    }
    return unique_element;  // Return the unique element found. 0 if no unique element exists.  
}                           // The XOR operation will find the unique element by eliminating the duplicates.  
                            // If no unique element exists, the XOR operation will result in 0.  
                            // Since XOR of a number with itself is 0, the XOR operation will give us the unique element.  
                            // Note: XOR operation is commutative and associative.  // Hence, the order of XOR operation

int main () {
    int n;
    cout << "Enter the size of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int UniqueElement = find_unique_element(arr);
    cout << "The unique element is: " << UniqueElement << endl;
}