#include <iostream>
using namespace std;
//pointer pss hua hai not array also called as the pass by refrence.
void solve(int arr[]) {
    cout << "Size inside function: " << sizeof(arr) << endl; // Output the size of the array in bytes

    cout << "arr: " << arr << endl; // Output the address of the first element of the array
    cout << "&arr: " << &arr << endl; // Output the address of the array itself (same as &arr[0])
    
    arr[0] = 50; // Modify the first element of the array
}

int main() {
    int arr[10] = {1,2,3,4};
    cout << "Size inside main: " << sizeof(arr) << endl; // Output the size of the array in bytes

    cout << arr << endl; // Output the address of the first element of the array
    cout << &arr << endl; // Output the address of the array itself (same as &arr[0])



    for(int i = 0; i < 10; i++) {
        cout << arr[i] << " "; // Output the elements of the array
    }cout << endl;
    cout << endl << endl << "Now calling the solve function" << endl;

    solve(arr); // Call the function with the array

    cout << "Wapas se function me aa gye hai" << endl;
    for(int i = 0; i < 10; i++) {
        cout << arr[i] << " "; // Output the elements of the array
    }cout << endl;

}